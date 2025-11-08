#include <stdio.h>
#include <math.h>

int kiemTraNguyenTo(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int p;
    long long P;  
    
    printf("Nhap so p: ");
    scanf("%d", &p);
    if (kiemTraNguyenTo(p) && kiemTraNguyenTo(pow(2, p) - 1)) {
        P = pow(2, p - 1) * (pow(2, p) - 1);
        printf("So hoan hao tuong ung la: %lld\n", P);
    } else {
        printf("p va (2^p - 1) phai la so nguyen to!\n");
    }

    return 0;
}
