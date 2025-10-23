#include <stdio.h>

float toKelvin(float celsius) {
    return celsius + 273.15;
}

int main() {
    float c;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    printf("Kelvin: %.4f\n", toKelvin(c));
    return 0;
}

