#include <stdio.h>
#include <string.h>

int main() {
    char nomes[5][50];
    char nome1[50], nome2[50];

    for(int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1 );
        scanf("%s", nomes[i]);
    }

    printf("\nNomes inseridos:\n");
    for(int i = 0; i < 5; i++){
        printf("Nome %d: %s\n", i + 1, nomes[i]);
    }

    printf("\nDirite o primeiro nome para comparar: ");
    scanf("%s", nome1);
    printf("Digite o segundo nome para comparar: ");
    scanf("%s", nome2);
    
    if(strcmp(nome1, nome2) == 0) {
        printf("Os nomes são iguais.\n");
    }  else {
        printf("Os nomes são diferentes.\n");
    }

    return 0;
}