# Lab_9_dz
Домашняя работа к лабораторной работе №9

# Условия задачи
<img width="782" height="193" alt="image" src="https://github.com/user-attachments/assets/0ea149b9-b348-4cbb-8ade-f6ccf9421bee" />

# Блок-схемма
<img width="1928" height="4208" alt="image" src="https://github.com/user-attachments/assets/63be0171-313a-4a5a-9cbf-dffc82b678fd" />


# Реализация программы
```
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
```

# Результат программы
<img width="1102" height="638" alt="image" src="https://github.com/user-attachments/assets/bd9558cc-15cb-496d-98bd-b335a849234f" />


