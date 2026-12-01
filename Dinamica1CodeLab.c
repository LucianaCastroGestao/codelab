#include <stdio.h>
#include <string.h>

int main() {
    char NOME[50];
    char ESTADO[50];
    char CURSO[50];

    printf("Olá! Vamos começar?\n");

    printf("Digite seu nome:");
    fgets(NOME, sizeof(NOME), stdin);
    NOME[strcspn(NOME, "\n")] = 0; // Remove newline character from the input

    printf("Digite seu estado: ");
    fgets(ESTADO, sizeof(ESTADO), stdin);
    ESTADO[strcspn(ESTADO, "\n")] = 0; // Remove newline character from the input

    printf("Digite seu curso: ");
    fgets(CURSO, sizeof(CURSO), stdin);
    CURSO[strcspn(CURSO, "\n")] = 0; // Remove newline character from the input

    printf("Nome: %s\n", NOME);
    printf("Estado: %s\n", ESTADO);
    printf("Curso: %s\n", CURSO);

    printf("Seja bem-vindo %s!\n", NOME);
    printf("Você é do estado de %s.\n", ESTADO);
    printf("Você será destaque em %s!\n", CURSO);
    return 0;
}