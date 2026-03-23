#include <stdio.h>

int main() {
    long long bilangan;
    int genap = 0, ganjil = 0, digit;
    
    printf("Masukkan bilangan bulat: ");
    scanf("%lld", &bilangan);
    
    if (bilangan < 0) bilangan = -bilangan;  // abaikan tanda minus
    
    if (bilangan == 0) {
        printf("Angka 0 memiliki 1 digit genap.\n");
        return 0;
    }
    
    while (bilangan > 0) {
        digit = bilangan % 10;
        if (digit % 2 == 0) genap++;
        else ganjil++;
        bilangan /= 10;
    }
    
    printf("\nJumlah digit genap   : %d\n", genap);
    printf("Jumlah digit ganjil  : %d\n", ganjil);
    printf("Total digit          : %d\n", genap + ganjil);
    
    return 0;
}