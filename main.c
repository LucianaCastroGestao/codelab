#include <stdio.h>

int main() {

    printf("Olá, Vamos começar?\n\n");
    
    char nome[100];
    char curso[100];
    char estado[100];

    printf("Digite seu nome: ");
    scanf(" %99[^\n]", nome);
    
    printf("Digite seu curso: ");
    scanf(" %99[^\n]", curso);

    printf("Digite seu estado: ");
    scanf(" %99[^\n]", estado);

    printf("\nOlá, %s!\n", nome);
    printf("Que bom ter você conosco!\n");
    printf("Você está cursando: %s!\n", curso);
    printf("e vai ser aluno destaque de %s!\n", estado);

    printf("\nBem-Vindo ao CodeLab.\n");

    return 0;

}