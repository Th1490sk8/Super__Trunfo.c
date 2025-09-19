// super_trunfo.c
// Programa para cadastrar e exibir duas cartas do Super Trunfo de Cidades
// Autor: Thiago
// Data: 16/09/2025

#include <stdio.h>

int main() {
    // Declaração das variáveis para a Carta 1
    char  estado1;
    char codigo1[5]; // Ex: A01\0
    char nomeCidade1[50];
    unsigned long int populacao1;
    float area1;
    float pib1;
    int pontosTuristicos1;
    float densidade1;
    float pibPerCapita1;

    // Declaração das variáveis para a Carta 2
    char estado2;
    char codigo2[5];
    char nomeCidade2[50];
    unsigned long int populacao2;
    float area2;
    float pib2;
    int pontosTuristicos2;
    float densidade2;
    float pibPerCapita2;

    // Instruções para o usuário
    printf("Bem-vindo ao sistema de cadastro do Super Trunfo de Cidades!\n");
    printf("Por favor, preencha as informacoes solicitadas para cada carta.\n");

    printf("Cadastro da Carta 1:\n");

    printf("Digite o estado (A-H): ");
    scanf(" %c", &estado1);

    printf("Digite o codigo da carta (ex: A01): ");
    scanf(" %4s", codigo1);

    printf("Digite o nome da cidade: ");
    scanf(" %49s", nomeCidade1);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao1);

    printf("Digite a area (em km2): ");
    scanf("%f", &area1);

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib1);

    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos1);

    printf("\nCadastro da Carta 2:\n");

    printf("Digite o estado (A-H): ");
    scanf(" %c", &estado2);

    printf("Digite o codigo da carta (ex: B02): ");
    scanf(" %4s", codigo2);

    printf("Digite o nome da cidade: ");
    scanf(" %49s", nomeCidade2);

    printf("Digite a populacao: ");
    scanf("%lu", &populacao2);

    printf("Digite a area (em km2): ");
    scanf("%f", &area2);

    printf("Digite o PIB (em bilhoes de reais): ");
    scanf("%f", &pib2);
    
    printf("Digite o numero de pontos turisticos: ");
    scanf("%d", &pontosTuristicos2);

    // Exibição dos dados cadastrados
    printf("\nCarta 1:\n");

    printf("Estado: %c\n", estado1);

    printf("Codigo: %s\n", codigo1);

    printf("Nome da Cidade: %s\n", nomeCidade1);

    printf("Populacao: %lu\n", populacao1);

    printf("Area: %.2f km2\n", area1);

    printf("PIB: %.2f bilhoes de reais\n", pib1);

    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos1);


    printf("\nCarta 2:\n");

    printf("Estado: %c\n", estado2);

    printf("Codigo: %s\n", codigo2);

    printf("Nome da Cidade: %s\n", nomeCidade2);

    printf("Populacao: %lu\n", populacao2);

    printf("Area: %.2f km2\n", area2);

    printf("PIB: %.2f bilhoes de reais\n", pib2);

    printf("Numero de Pontos Turisticos: %d\n", pontosTuristicos2);

    //Nivel Aventureiro: Cálculo e exibição da densidade demográfica

    densidade1 = populacao1 / area1; // Calcula a densidade demográfica
    printf("\nDensidade Demografica da Carta 1: %.2f habitantes/km2\n", densidade1);// %.2f para exibir com duas casas decimais

    densidade2 = populacao2 / area2;
    printf("\nDensidade Demografica da Carta 2: %.2f habitantes/km2\n", densidade2);

    //calcular pib per capita

    
    float pibPerCapitaReais1 = (pib1 * 1e9f) / populacao1;// Precisei inserir o 1e9f para converter o pib de bilhoes para reais
    float pibPerCapitaReais2 = (pib2 * 1e9f) / populacao2;

    // Exibir resultados
    printf("\nPIB per capita da Carta 1: R$ %.2f (%.2f mil reais)\n", pibPerCapitaReais1, pibPerCapitaReais1 / 1000.0f);// Dividido por 1000 para converter para mil reais
    printf("\nPIB per capita da Carta 2: R$ %.2f (%.2f mil reais)\n", pibPerCapitaReais2, pibPerCapitaReais2 / 1000.0f);

    //somar todos os atributos numericos, população, area, pib e pontos turisticos, pib per capita eo inverso da densidade populacional - quanto menor a densidade, maior o poder da carta. armazena o super poder como float
    
    float superPoder1 = populacao1 + area1 + (pib1 * 1e9f) + pontosTuristicos1 + pibPerCapitaReais1 + (1.0f / densidade1);

    float superPoder2 = populacao2 + area2 + (pib2 * 1e9f) + pontosTuristicos2 + pibPerCapitaReais2 + (1.0f / densidade2);

    // Exibir resultados
    printf("\nSuper Poder da Carta 1: %.2f\n", superPoder1);
    printf("\nSuper Poder da Carta 2: %.2f\n", superPoder2);

    // Compare as duas cartas atributo por atributo (exceto estado, código e nome), incluindo o Super Poder. Lembre-se: para a densidade populacional, a carta com o menor valor vence; para os demais atributos (incluindo Super Poder), a carta com o maior valor vence.

    //Exibir os Resultados das Comparações: Para cada atributo, imprima na tela qual carta venceu (Carta 1 ou Carta 2), exibindo o resultado da comparação (1 para verdadeiro – Carta 1 vence – e 0 para falso – Carta 2 vence).

    printf("\n--- Resultados da Comparacao (1 = Carta 1 Vence, 0 = Carta 2 Vence) ---\n");
    printf("Populacao: %d\n", populacao1 > populacao2);
    printf("Area: %d\n", area1 > area2);
    printf("PIB: %d\n", pib1 > pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1 > pontosTuristicos2);
    printf("PIB per Capita: %d\n", pibPerCapitaReais1 > pibPerCapitaReais2);
    printf("Densidade (menor eh melhor): %d\n", densidade1 < densidade2);
    printf("Super Poder: %d\n", superPoder1 > superPoder2);

    // continuação do desafio estrtura de deciçao composta

    printf("\n--- Vencedores por Atributo ---\n");

    if (populacao1 > populacao2) {
        printf("Carta 1 vence em Populacao.\n");
    } else if (populacao1 < populacao2) {
        printf("Carta 2 vence em Populacao.\n");
    }

    if (area1 > area2) {
        printf("Carta 1 vence em Area.\n");
    } else if (area1 < area2) {
        printf("Carta 2 vence em Area.\n");
    }

    if (pib1 > pib2) {
        printf("Carta 1 vence em PIB.\n");
    } else if (pib1 < pib2) {
        printf("Carta 2 vence em PIB.\n");
    }

    if (pontosTuristicos1 > pontosTuristicos2) {
        printf("Carta 1 vence em Pontos Turisticos.\n");
    } else if (pontosTuristicos1 < pontosTuristicos2) {
        printf("Carta 2 vence em Pontos Turisticos.\n");
    }

    if (pibPerCapitaReais1 > pibPerCapitaReais2) {
        printf("Carta 1 vence em PIB per Capita.\n");
    } else if (pibPerCapitaReais1 < pibPerCapitaReais2) {
        printf("Carta 2 vence em PIB per Capita.\n");
    }

    if (densidade1 < densidade2) {
        printf("Carta 1 vence em Densidade Demografica.\n");
    } else if (densidade1 > densidade2) {
        printf("Carta 2 vence em Densidade Demografica.\n");
    }

    if (superPoder1 > superPoder2) {
        printf("Carta 1 vence em Super Poder.\n");
    } else if (superPoder1 < superPoder2) {
        printf("Carta 2 vence em Super Poder.\n");
    }

    printf("\nObrigado por usar o sistema de cadastro do Super Trunfo de Cidades!\n");

    return 0;

}
