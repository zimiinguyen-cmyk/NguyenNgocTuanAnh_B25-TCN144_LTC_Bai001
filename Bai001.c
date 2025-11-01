#include<stdio.h>
#include<math.h>

int main(){
    float a, b, c, p, s;
    printf("Nhap 3 canh tam giac: ");
    scanf("%f %f %f", &a, &b, &c);

    if (a > 0 && b > 0 && c > 0 && a + b > c && a + c > b && b + c > a) {
        p = a + b + c;
        s = sqrt(p / 2 * (p / 2 - a) * (p / 2 - b) * (p / 2 - c));
        printf("Hop le\nChu vi: %.2f\nDien tich: %.2f", p, s);
    } else
        printf("Khong hop le");

    return 0;
}
