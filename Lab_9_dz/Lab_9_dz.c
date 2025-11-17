#include <stdio.h>
#include <math.h>
#include<locale.h>
#define M_PI 3.14159

int main() {
    setlocale(LC_ALL, "RUS");
    int a, b;
    char symbol;
    double angle;

    printf("Введите символ для рисования: ");
    scanf(" %c", &symbol);
    printf("Введите угол в градусах: ");
    scanf("%lf", &angle);
    printf("Введите сторону b: ");
    scanf("%d", &b);

    double angle_rad = angle * M_PI / 180.0;
    a = (int)(b / tan(angle_rad));
 

    for (int y = 0; y < b; y++) {
        int x_limit = (int)(a * (1 - (double)y / b));
        for (int x = 0; x <= x_limit; x++) {
            printf("%c ", symbol);
        }
        printf("\n");
    }
    return 0;
}

