/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {
   float panjang, lebar, luas;

    // Input panjang dan lebar
    printf("Masukkan panjang: ");
    scanf("%f", &panjang);

    printf("Masukkan lebar: ");
    scanf("%f", &lebar);

    // Hitung luas
    luas = panjang * lebar;

    // Tampilkan hasil
    printf("Luas persegi panjang adalah: %.2f\n", luas);

    return 0;
}
