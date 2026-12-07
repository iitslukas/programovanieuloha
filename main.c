
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int *pole;
    int pocet = 0;
    int cislo;
    char vstup[20];

    pole = malloc(sizeof(int));

    while (1) {
        printf("Zadaj cislo alebo stop: ");
        scanf("%s", vstup);

        if (strcmp(vstup, "stop") == 0) {
            break;
        }

        cislo = atoi(vstup);

        pole = realloc(pole, (pocet + 1) * sizeof(int));

        pole[pocet] = cislo;
        pocet++;
    }

    printf("Povodne cisla: ");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    for (int i = 0; i < pocet; i++) {
        for (int j = i + 1; j < pocet; j++) {
            if (pole[i] > pole[j]) {
                int pomocna = pole[i];
                pole[i] = pole[j];
                pole[j] = pomocna;
            }
        }
    }
    printf("\nZoradene cisla: ");
    for (int i = 0; i < pocet; i++) {
        printf("%d ", pole[i]);
    }

    int *novePole = malloc(pocet * sizeof(int));
    int novyPocet = 0;

    for (int i = 0; i < pocet; i++) {
        if (i == 0 || pole[i] != pole[i - 1]) {
            novePole[novyPocet] = pole[i];
            novyPocet++;
        }
    }

    printf("\nCisla bez duplicit: ");
    for (int i = 0; i < novyPocet; i++) {
        printf("%d ", novePole[i]);
    }

    pole = realloc(pole, pocet * sizeof(int));

    free(pole);
    free(novePole);

    return 0;
}
