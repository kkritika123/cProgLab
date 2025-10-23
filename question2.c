#include <stdio.h>
#define DISCOUNT_RATE 0.10

int main() {
    double price;
    printf("Enter original price: ");
    scanf("%lf", &price);
    double discount = price * DISCOUNT_RATE;
    double final = price - discount;
    printf("Discount: %.2lf\nFinal Price: %.2lf\n", discount, final);
    return 0;
}

