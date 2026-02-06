#include <stdio.h>

#define PI 3.14159

int main() {
    float raggio, area;

    printf("Inserisci il raggio del cerchio (in cm): ");
    scanf("%f", &raggio);

    area = PI * raggio * raggio;

    printf("L'area del cerchio è: %.2f cm²\n", area);

    return 0;
}