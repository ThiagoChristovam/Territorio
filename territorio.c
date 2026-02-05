#include <stdio.h>
#include <string.h>

// Definição da struct
struct Territorio {
    char nome[30];
    char cor[10];
    int tropas;
};

int main() {

    // Vetor com 5 territórios
    struct Territorio territorios[5];

    int i;

    // Cadastro dos territórios
    for (i = 0; i < 5; i++) {

        printf("\n=== Cadastro do Territorio %d ===\n", i + 1);

        printf("Digite o nome: ");
        scanf(" %29[^\n]", territorios[i].nome);

        printf("Digite a cor do exercito: ");
        scanf(" %9s", territorios[i].cor);

        printf("Digite o numero de tropas: ");
        scanf("%d", &territorios[i].tropas);
    }

    // Exibição dos dados
    printf("\n===== TERRITORIOS CADASTRADOS =====\n");

    for (i = 0; i < 5; i++) {

        printf("\nTerritorio %d\n", i + 1);
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do exercito: %s\n", territorios[i].cor);
        printf("Tropas: %d\n", territorios[i].tropas);
    }

    return 0;
}