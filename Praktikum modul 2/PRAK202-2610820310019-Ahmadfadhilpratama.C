#include <stdio.h>

int main() {
    float a, b, hasil;
    
    printf("Masukkan Nilai Pertama: ");
    scanf("%f", &a);
    printf("Masukkan Nilai Kedua: ");
    scanf("%f", &b);
    
    hasil = a + b;
    
    if (a == (int)a) {
        printf("Hasil dari penjumlahan nilai pertama \"%d\" dan nilai kedua \"%g\" adalah \"%.2f\"\n", (int)a, b, hasil);
    } else if (b == (int)b) {
        printf("Hasil dari penjumlahan nilai pertama \"%g\" dan nilai kedua \"%d\" adalah \"%.2f\"\n", a, (int)b, hasil);
    } else {
        printf("Hasil dari penjumlahan nilai pertama \"%g\" dan nilai kedua \"%g\" adalah \"%.2f\"\n", a, b, hasil);
    }
    
    return 0;
}