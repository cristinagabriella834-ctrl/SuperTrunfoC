#include <stdio.h>
#include <string.h>
#include <stdlib.h>

struct Carta {
    char estado[3];
    char codigo[5];
    char nome_cidade[100];
    int populacao;
    float area;
    float pib;
    int pontos_turisticos;
    float densidade_populacional;
    float pib_per_capita;
};

int main() {
    // Corrige o problema de acentuação no terminal do Windows
    system("chcp 65001 > nul");

    struct Carta carta1, carta2;

    printf("=== Cadastro da Carta 1 ===\n");
    printf("Estado (ex: SP): ");
    scanf("%s", carta1.estado);
    printf("Código da Carta (ex: A01): ");
    scanf("%s", carta1.codigo);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]%*c", carta1.nome_cidade);
    printf("População: ");
    scanf("%d", &carta1.populacao);
    printf("Área (em km²): ");
    scanf("%f", &carta1.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta1.pib);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta1.pontos_turisticos);

    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Estado (ex: RJ): ");
    scanf("%s", carta2.estado);
    printf("Código da Carta (ex: B02): ");
    scanf("%s", carta2.codigo);
    printf("Nome da Cidade: ");
    scanf(" %[^\n]%*c", carta2.nome_cidade);
    printf("População: ");
    scanf("%d", &carta2.populacao);
    printf("Área (em km²): ");
    scanf("%f", &carta2.area);
    printf("PIB (em bilhões): ");
    scanf("%f", &carta2.pib);
    printf("Número de Pontos Turísticos: ");
    scanf("%d", &carta2.pontos_turisticos);

    // Cálculos
    carta1.densidade_populacional = carta1.populacao / carta1.area;
    carta2.densidade_populacional = carta2.populacao / carta2.area;
    carta1.pib_per_capita = carta1.pib / carta1.populacao;
    carta2.pib_per_capita = carta2.pib / carta2.populacao;

    printf("\n=== Dados da Carta 1 ===\n");
    printf("Estado: %s\n", carta1.estado);
    printf("Código: %s\n", carta1.codigo);
    printf("Cidade: %s\n", carta1.nome_cidade);
    printf("População: %d\n", carta1.populacao);
    printf("Área: %.2f km²\n", carta1.area);
    printf("PIB: %.2f bilhões\n", carta1.pib);
    printf("Pontos Turísticos: %d\n", carta1.pontos_turisticos);
    printf("Densidade Populacional: %.2f hab/km²\n", carta1.densidade_populacional);
    printf("PIB per Capita: %.6f bilhões/hab\n", carta1.pib_per_capita);

    printf("\n=== Dados da Carta 2 ===\n");
    printf("Estado: %s\n", carta2.estado);
    printf("Código: %s\n", carta2.codigo);
    printf("Cidade: %s\n", carta2.nome_cidade);
    printf("População: %d\n", carta2.populacao);
    printf("Área: %.2f km²\n", carta2.area);
    printf("PIB: %.2f bilhões\n", carta2.pib);
    printf("Pontos Turísticos: %d\n", carta2.pontos_turisticos);
    printf("Densidade Populacional: %.2f hab/km²\n", carta2.densidade_populacional);
    printf("PIB per Capita: %.6f bilhões/hab\n", carta2.pib_per_capita);

    // Comparação (atributo: PIB)
    printf("\n=== Comparação de Cartas (Atributo: PIB) ===\n");
    printf("Carta 1 - %s (%s): %.2f bilhões\n", carta1.nome_cidade, carta1.estado, carta1.pib);
    printf("Carta 2 - %s (%s): %.2f bilhões\n", carta2.nome_cidade, carta2.estado, carta2.pib);

    if (carta1.pib > carta2.pib) {
        printf("\n🏆 Resultado: Carta 1 (%s) venceu! (Maior PIB)\n", carta1.nome_cidade);
    } else if (carta2.pib > carta1.pib) {
        printf("\n🏆 Resultado: Carta 2 (%s) venceu! (Maior PIB)\n", carta2.nome_cidade);
    } else {
        printf("\n⚖️ Resultado: Empate! Ambas as cidades têm o mesmo PIB.\n");
    }

    printf("\n=== Fim do Jogo! ===\n");
    system("pause");
    return 0;
}
