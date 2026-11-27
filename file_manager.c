#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dirent.h>
#include <unistd.h>
#define DIM 50

int lista(char*);
/*int cambio_cartella();*/

int main(int argc, char** argv){
	char directory[DIM + 1];
	int user;

	if (argc > 2){
		printf("Errore, troppi argomenti\n");
		return -1;
	}else {
		printf("%s\n", argv[1]);	//solo per controllo, da cancellare
	}

	printf("Scegliere operazione da fare:\n"); //scrivere tutte le operazioni
	printf("- lista contenuto\n");
	printf("- cambia cartella\n");
	printf("- crea file\n");
	printf("- modifica file\n");
	scanf("%d", &user);

	switch (user){
		case 1: 
			lista(argv[1]);
			break;
		/*case 2:
			cambio_cartella();
			break;
		case 3:
			//aggiungere tutte le operazioni*/
	}


	return 1;
}

int lista(char* percorso) {
	DIR *dir = opendir(percorso);
	if (!dir){
		printf("Errore apertura dir.");
		return -1;
	}

	struct dirent *entry;
	

	while((entry = readdir(dir)) != NULL){
		if (strcmp(entry->d_name, ".") == 0 || strcmp(entry->d_name, "..") == 0)
			continue;

		if (entry->d_type == DT_DIR)
			printf("[FOLDER] - %s\n", entry->d_name);
		else if (entry->d_type == DT_REG)
			printf("[FILE] - %s\n", entry->d_name);
	}
	closedir(dir);
	return 0;
}

int cambio_cartella(){
	char percorso[DIM + 1];
	char p;
	int i, cont;
	cont = 0;
	for (i = 0; i < (DIM + 1); i++){
		percorso[i] = NULL;
	}
	printf("Inserire il percorso della cartella desiderata: ");
	scanf("%s", &percorso);

	for (i = 0; i < (DIM + 1); i++){
		if (percorso[i])
			cont++;
	}
	p = realloc(percorso, cont * sizeof(char));
	if (p == NULL){
		printf("Errore allocazione memoria\n");
		return -1;
	}
	strcpy()
}