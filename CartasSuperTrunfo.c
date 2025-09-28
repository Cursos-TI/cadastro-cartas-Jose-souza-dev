#include <stdio.h>

// Desafio Super Trunfo - Países
// Tema 1 - Cadastro das cartas
// Objetivo: No nível novato você deve criar as cartas representando as cidades utilizando scanf para entrada de dados e printf para exibir as informações.

int main() {
    char estado;
    char codigo_carta[4];
    char nome_cidade[50];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;

    char estado2;
    char codigo_carta2[4];
    char nome_cidade2[50];
    int populacao2;
    float area2;
    float pib2;
    int pontos_turisticos2;

    printf("carta 1:\n");
    printf("Digite o Estado: ");
    scanf(" %c", &estado); // Mudança aqui: espaço antes do %c
    printf("Digite o codigo da carta: ");
    scanf("%s", codigo_carta);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade);
    printf("Qual o número da população: ");
    scanf("%i", &populacao);
    printf("Qual a área da cidade: ");
    scanf("%f", &area);
    printf("Qual o PIB: ");
    scanf("%f", &pib);
    printf("Quantos pontos turísticos: ");
    scanf("%i", &pontos_turisticos);

    printf("                                    \n");
    printf("carta 2:\n");
    printf("Digite o Estado: ");
    scanf(" %c", &estado2);
    printf("Digite o codigo da carta: ");
    scanf("%s", codigo_carta2);
    printf("Digite o nome da cidade: ");
    scanf("%s", nome_cidade2);
    printf("Qual o número da população: ");
    scanf("%i", &populacao2);
    printf("Qual a área da cidade: ");
    scanf("%f", &area2);
    printf("Qual o PIB: ");
    scanf("%f", &pib2);
    printf("Quantos pontos turísticos: ");
    scanf("%i", &pontos_turisticos2);

    printf("                                    \n");
    printf("Carta 1: \n");
    printf("Estado: %c\n", estado);
    printf("Codigo: %s\n", codigo_carta);
    printf("Nome da Cidade: %s\n", nome_cidade);
    printf("População: %i\n", populacao);
    printf("Área %.2f\n", area);
    printf("PIB: %.2f\n", pib);
    printf("Números de pontos turísticos: %i\n", pontos_turisticos);

    printf("                                    \n");
    printf("Carta 2: \n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo_carta2);
    printf("Nome da Cidade: %s\n", nome_cidade2);
    printf("População: %i\n", populacao2);
    printf("Área %.2f\n", area2);
    printf("PIB: %.2f\n", pib2);
    printf("Números de pontos turísticos: %i\n", pontos_turisticos2);


    printf("---------------------------------\n");



    return 0;

return 0;
} 
