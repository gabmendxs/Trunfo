#include <stdio.h>
#include <string.h>
#include <stdlib.h> // para atoi e atof

int main() {
    int idade;
    int matricula;
    float altura;
    char nome[50];
    char buffer[50];

    printf("Digite sua idade: ");
    fgets(buffer, sizeof(buffer), stdin);
    idade = atoi(buffer); // converte string para int

    printf("Digite sua altura: ");
    fgets(buffer, sizeof(buffer), stdin);
    altura = atof(buffer); // converte string para float

    printf("Digite o seu nome: ");
    fgets(nome, sizeof(nome), stdin);
    nome[strcspn(nome, "\n")] = 0; // remove o '\n'

    printf("Digite sua matrícula: ");
    fgets(buffer, sizeof(buffer), stdin);
    matricula = atoi(buffer);

    printf("\n--- Dados do Aluno ---\n");
    printf("Nome: %s\n", nome);
    printf("Matrícula: %d\n", matricula);
    printf("Idade: %d\n", idade);
    printf("Altura: %.2f\n", altura);

    return 0;
}