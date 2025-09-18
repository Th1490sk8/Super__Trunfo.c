// super_trunfo_improved.c
// Versao melhorada: aceita nomes com espacos, valida entradas e usa float
// Autor: assistente

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAXN 100

static void read_line(char *buf, size_t n) {
    if (fgets(buf, (int)n, stdin) == NULL) {
        buf[0] = '\0';
        return;
    }
    size_t len = strlen(buf);
    if (len > 0 && buf[len-1] == '\n') buf[len-1] = '\0';
}

int main(void) {
    char estado1, estado2;
    char codigo1[8], codigo2[8];
    char nomeCidade1[128], nomeCidade2[128];
    int populacao1 = 0, populacao2 = 0;
    float area1 = 0.0f, area2 = 0.0f;
    float pib1 = 0.0f, pib2 = 0.0f; // em bilhoes
    int pontos1 = 0, pontos2 = 0;

    printf("Cadastro da Carta 1:\n");
    printf("Estado (A-H): ");
    read_line(nomeCidade1, sizeof nomeCidade1); // usar buffer temporario
    estado1 = nomeCidade1[0];

    printf("Codigo (ex: A01): ");
    read_line(codigo1, sizeof codigo1);

    printf("Nome da cidade: ");
    read_line(nomeCidade1, sizeof nomeCidade1);

    printf("Populacao: ");
    if (scanf("%d", &populacao1) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("Area (km2): ");
    if (scanf("%f", &area1) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("PIB (bilhoes): ");
    if (scanf("%f", &pib1) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("Pontos turisticos: ");
    if (scanf("%d", &pontos1) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("\nCadastro da Carta 2:\n");
    printf("Estado (A-H): ");
    read_line(nomeCidade2, sizeof nomeCidade2);
    estado2 = nomeCidade2[0];

    printf("Codigo (ex: B02): ");
    read_line(codigo2, sizeof codigo2);

    printf("Nome da cidade: ");
    read_line(nomeCidade2, sizeof nomeCidade2);

    printf("Populacao: ");
    if (scanf("%d", &populacao2) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("Area (km2): ");
    if (scanf("%f", &area2) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("PIB (bilhoes): ");
    if (scanf("%f", &pib2) != 1) { printf("Entrada invalida\n"); return 1; }
    getchar();

    printf("Pontos turisticos: ");
    if (scanf("%d", &pontos2) != 1) { printf("Entrada invalida\n"); return 1; }

    float dens1 = (area1 > 0.0f) ? ((float)populacao1 / area1) : 0.0f;
    float dens2 = (area2 > 0.0f) ? ((float)populacao2 / area2) : 0.0f;

    float ppc1 = (populacao1 > 0) ? ((pib1 * 1e6f) / (float)populacao1) : 0.0f; // mil reais
    float ppc2 = (populacao2 > 0) ? ((pib2 * 1e6f) / (float)populacao2) : 0.0f;

    printf("\nCarta 1: %s (%s)\n", nomeCidade1, codigo1);
    printf("Populacao: %d, Area: %.2f km2, PIB: %.2f bilhoes\n", populacao1, area1, pib1);
    printf("Densidade: %.2f hab/km2, PIB per capita: %.2f mil reais\n", dens1, ppc1);

    printf("\nCarta 2: %s (%s)\n", nomeCidade2, codigo2);
    printf("Populacao: %d, Area: %.2f km2, PIB: %.2f bilhoes\n", populacao2, area2, pib2);
    printf("Densidade: %.2f hab/km2, PIB per capita: %.2f mil reais\n", dens2, ppc2);

    return 0;
}
