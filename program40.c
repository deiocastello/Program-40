#include <stdio.h>

int main() {
    int n, i;
    
    printf("Masukkan batas akhir: ");
    scanf("%d", &n);
    
    printf("Bilangan ganjil dari 1 sampai %d:\n", n);
    
    for(i = 1; i <= n; i++) {
        if(i % 2 != 0) {
            printf("%d ", i);
        }
    }
    
    printf("\n\nBilangan genap dari 1 sampai %d:\n", n);
    
    for(i = 1; i <= n; i++) {
        if(i % 2 == 0) {
            printf("%d ", i);
        }
    }
    
    return 0;
}