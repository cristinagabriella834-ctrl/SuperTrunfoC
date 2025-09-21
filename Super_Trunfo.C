#include <stdio.h>

int main() {
    // Declaração das variáveis para a Carta 1
    char estado1;
    char codigo1[5]; // Código da carta (ex: A01)
    char nome_cidade1[100]; // Nome da cidade
    int populacao1;
    float area1, pib1;
    int pontos_turisticos1;

    // Declaração das variáveis para a Carta 2
    char estado2;
    char codigo2[5]; // Código da carta (ex: B02)
    char nome_cidade2[100]; // Nome da cidade
    int populacao2;
    float area2, pib2;
    int pontos_turisticos2;

    // Leitura dos dados da Carta 1
    printf("Digite os dados da Carta 1:\n");
    printf("Estado (letra de A a H): ");
    scanf(" %c", &estado1); // O espaço antes do %c serve para limpar o buffer
    printf("Código da Carta (ex: A01, B03): ");
    scanf("%s", codigo1);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]%*c", nome_cidade1); // Lê a linha inteira, incluindo espaços
    printf("População da Cidade: ");
    scanf("%d", &populacao1);
    printf("Área da Cidade (em km²): ");
    scanf("%f", &area1);
    printf("PIB da Cidade (em bilhões de reais): ");
    scanf("%f", &pib1);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos1);

    // Leitura dos dados da Carta 2
    printf("\nDigite os dados da Carta 2:\n");
    printf("Estado (letra de A a H): ");
    scanf(" %c", &estado2); // O espaço antes do %c serve para limpar o buffer
    printf("Código da Carta (ex: A01, B03): ");
    scanf("%s", codigo2);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]%*c", nome_cidade2); // Lê a linha inteira, incluindo espaços
    printf("População da Cidade: ");
    scanf("%d", &populacao2);
    printf("Área da Cidade (em km²): ");
    scanf("%f", &area2);
    printf("PIB da Cidade (em bilhões de reais): ");
    scanf("%f", &pib2);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &pontos_turisticos2);

    // Exibindo as informações da Carta 1
    printf("\nCarta 1:\n");
    printf("Estado: %c\n", estado1);
    printf("Código: %s\n", codigo1);
    printf("Nome da Cidade: %s\n", nome_cidade1);
    printf("População: %d\n", populacao1);
    printf("Área: %.2f km²\n", area1);
    printf("PIB: %.2f bilhões de reais\n", pib1);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos1);

    // Exibindo as informações da Carta 2
    printf("\nCarta 2:\n");
    printf("Estado: %c\n", estado2);
    printf("Código: %s\n", codigo2);
    printf("Nome da Cidade: %s\n", nome_cidade2);
    printf("População: %d\n", populacao2);
    printf("Área: %.2f km²\n", area2);
    printf("PIB: %.2f bilhões de reais\n", pib2);
    printf("Número de Pontos Turísticos: %d\n", pontos_turisticos2);

    return 0;
}
