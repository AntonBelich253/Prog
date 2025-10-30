
#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;

int main() {
    // Задания 1.1 - 1.13
    printf("=== Задания 1.1 - 1.13 ===\n");

    // 1.1
    printf("1.1: %d %d %d\n", 31, 18, 79);

    // 1.2
    printf("1.2: %d  %d  %d\n", 47, 52, 150);

    // 1.3
    printf("1.3: \n%d\n%d\n", 50, 10);

    // 1.4
    printf("1.4: \n%d\n%d\n%d\n", 5, 10, 21);

    // 1.5
    printf("1.5: \n1\n2\n");

    // 1.6
    double pi = 3.1415926;
    printf("1.6: %.3f\n", pi);

    // 1.7
    double e = 2.71828;
    printf("1.7: %.1f\n", e);

    // 1.8
    int num1;
    printf("1.8: Введите число: ");
    scanf("%d", &num1);
    printf("Вы ввели число %d\n", num1);

    // 1.9
    int num2;
    printf("1.9: Введите число: ");
    scanf("%d", &num2);
    printf("%d - вот какое число Вы ввели\n", num2);

    // 1.10
    char name1[100];
    printf("1.10: Введите имя: ");
    scanf("%s", name1);
    printf("%s\n", name1);

    // 1.11
    char team[100];
    printf("1.11: Введите название команды: ");
    scanf("%s", team);
    printf("%s - это чемпион!\n", team);

    // 1.12
    char name2[100];
    printf("1.12: Введите имя: ");
    scanf("%s", name2);
    printf("Привет, %s!\n", name2);

    // 1.13
    int num3;
    printf("1.13: Введите число: ");
    scanf("%d", &num3);
    printf("%d %d\n", num3 - 1, num3 + 1);

    // Задания 1.14 - 1.17
    printf("\n=== Задания 1.14 - 1.17 ===\n");

    // 1.14
    int a1, b1, c1;
    printf("1.14: Введите три числа: ");
    scanf("%d %d %d", &a1, &b1, &c1);
    printf("%d  %d  %d\n", a1, b1, c1);

    // 1.15
    int a2, b2, c2, d2;
    printf("1.15: Введите четыре числа: ");
    scanf("%d %d %d %d", &a2, &b2, &c2, &d2);
    printf("%d %d %d %d\n", a2, b2, c2, d2);

    // 1.16
    int t, v, x, y;
    printf("1.16: Введите t, v, x, y: ");
    scanf("%d %d %d %d", &t, &v, &x, &y);
    printf("а) 5 10\n");
    printf("б) 100 %d\n", t);
    printf("в) %d 25\n", x);
    printf("7 см\n");
    printf("1949 %d %d %d\n", v, x, y);

    // 1.17
    int a3, b3, x3, y3;
    printf("1.17: Введите a, b, x, y: ");
    scanf("%d %d %d %d", &a3, &b3, &x3, &y3);
    printf("а) 2 кг\n");
    printf("б) %d 1\n", a3);
    printf("в) %d %d\n", x3, y3);
    printf("13 17\n");
    printf("19 %d\n", b3);
    printf("5 %d\n", y3);

    // Задания 2.1 - 2.12
    printf("\n=== Задания 2.1 - 2.12 ===\n");

    // 2.1а
    double x1;
    printf("2.1а: Введите x: ");
    scanf("%lf", &x1);
    printf("y = %.2f\n", 17 * pow(x1, 2) - 6 * x1 + 13);

    // 2.1б
    double a4;
    printf("2.1б: Введите a: ");
    scanf("%lf", &a4);
    printf("y = %.2f\n", 3 * pow(a4, 2) + 5 * a4 - 21);

    // 2.2
    double a5;
    printf("2.2: Введите a: ");
    scanf("%lf", &a5);
    printf("y = %.2f\n", (pow(a5, 2) + 10) / sqrt(pow(a5, 2) + 1));

    // 2.3а
    double a6;
    printf("2.3а: Введите a: ");
    scanf("%lf", &a6);
    printf("y = %.2f\n", sqrt(2 * a6 + sin(fabs(3 * a6)) / 3.56));

    // 2.3б
    double x2;
    printf("2.3б: Введите x: ");
    scanf("%lf", &x2);
    printf("y = %.2f\n", sin(pow(x2, 2)) / (1 + cos(x2)));

    // 2.4
    double side;
    printf("2.4: Введите сторону квадрата: ");
    scanf("%lf", &side);
    printf("Периметр: %.2f\n", 4 * side);

    // 2.5
    double radius1;
    printf("2.5: Введите радиус: ");
    scanf("%lf", &radius1);
    printf("Диаметр: %.2f\n", 2 * radius1);

    // 2.6
    const double R = 6350.0;
    double height;
    printf("2.6: Введите высоту: ");
    scanf("%lf", &height);
    printf("Расстояние до горизонта: %.2f км\n", sqrt(2 * R * height + pow(height, 2)));

    // 2.7
    double edge;
    printf("2.7: Введите длину ребра куба: ");
    scanf("%lf", &edge);
    printf("Площадь боковой поверхности: %.2f\n", 4 * pow(edge, 2));

    // 2.8
    double radius2;
    printf("2.8: Введите радиус: ");
    scanf("%lf", &radius2);
    printf("Длина окружности: %.2f\n", 2 * M_PI * radius2);
    printf("Площадь круга: %.2f\n", M_PI * pow(radius2, 2));

    // 2.9а
    double x3, y4;
    printf("2.9а: Введите x и y: ");
    scanf("%lf %lf", &x3, &y4);
    printf("z = %.2f\n", 2 * pow(x3, 3) - 3.44 * x3 * y4 + 2.3 * pow(x3, 2) - 7.1 * y4 + 2);

    // 2.9б
    double a7, b4;
    printf("2.9б: Введите a и b: ");
    scanf("%lf %lf", &a7, &b4);
    printf("x = %.2f\n", 3.14 * pow(a7 + b4, 3) + 2.75 * pow(b4, 2) - 12.7 * a7 - 4.1);

    // 2.10
    int num4, num5;
    printf("2.10: Введите два числа: ");
    scanf("%d %d", &num4, &num5);
    printf("Среднее арифметическое: %.2f\n", (num4 + num5) / 2.0);
    printf("Среднее геометрическое: %.2f\n", sqrt(num4 * num5));

    // 2.11
    double volume, mass;
    printf("2.11: Введите объем и массу: ");
    scanf("%lf %lf", &volume, &mass);
    printf("Плотность: %.2f\n", mass / volume);

    // 2.12
    double population, area;
    printf("2.12: Введите население и площадь: ");
    scanf("%lf %lf", &population, &area);
    printf("Плотность населения: %.2f чел/км²\n", population / area);

    // Задания 2.13 - 2.22
    printf("\n=== Задания 2.13 - 2.22 ===\n");

    // 2.13
    double a8, b5;
    printf("2.13: Введите a и b (a ≠ 0): ");
    scanf("%lf %lf", &a8, &b5);
    printf("x = %.2f\n", -b5 / a8);

    // 2.14
    double katet1, katet2;
    printf("2.14: Введите катеты: ");
    scanf("%lf %lf", &katet1, &katet2);
    printf("Гипотенуза: %.2f\n", sqrt(pow(katet1, 2) + pow(katet2, 2)));

    // 2.15
    double R1, r1;
    printf("2.15: Введите внешний и внутренний радиусы: ");
    scanf("%lf %lf", &R1, &r1);
    printf("Площадь кольца: %.2f\n", M_PI * (pow(R1, 2) - pow(r1, 2)));

    // 2.16
    double katet3, katet4;
    printf("2.16: Введите катеты: ");
    scanf("%lf %lf", &katet3, &katet4);
    double gipotenuza = sqrt(pow(katet3, 2) + pow(katet4, 2));
    printf("Периметр: %.2f\n", katet3 + katet4 + gipotenuza);

    // 2.17
    double osn1, osn2, height2;
    printf("2.17: Введите основания и высоту: ");
    scanf("%lf %lf %lf", &osn1, &osn2, &height2);
    double bokovaya = sqrt(pow(height2, 2) + pow((osn2 - osn1) / 2, 2));
    printf("Периметр трапеции: %.2f\n", osn1 + osn2 + 2 * bokovaya);

    // 2.18
    double x4, y5;
    printf("2.18: Введите x и y: ");
    scanf("%lf %lf", &x4, &y5);
    double z = (x4 + (2 + y5) / pow(x4, 2)) / (y5 + 1 / sqrt(pow(x4, 2) + 10));
    double q = 7.25 * sin(x4) - fabs(y5);
    printf("z = %.2f, q = %.2f\n", z, q);

    // 2.19
    double a9, b6;
    printf("2.19: Введите a и b: ");
    scanf("%lf %lf", &a9, &b6);
    double x5 = (2 / (pow(a9, 2) + 25) + b6) / sqrt(b6 + (a9 + b6) / 2);
    double y6 = (fabs(a9) + 2 * sin(b6)) / (5.5 * a9);
    printf("x = %.2f, y = %.2f\n", x5, y6);

    // 2.20
    double e1, f, g, h;
    printf("2.20: Введите e, f, g, h: ");
    scanf("%lf %lf %lf %lf", &e1, &f, &g, &h);
    double a10 = pow(sqrt(e1 - 3 / f), 3) + g;
    double b7 = sin(e1) + pow(cos(h), 2);
    double c3 = (33 * g) / (e1 * f - 3);
    printf("a = %.2f, b = %.2f, c = %.2f\n", a10, b7, c3);

    // 2.21
    double e2, f1, g1, h1;
    printf("2.21: Введите e, f, g, h: ");
    scanf("%lf %lf %lf %lf", &e2, &f1, &g1, &h1);
    double a11 = (e2 + f1 / 2) / 3;
    double b8 = fabs(pow(h1, 2) - g1);
    double c4 = sqrt(pow(g1 - h1, 2) - 3 * sin(e2));
    printf("a = %.2f, b = %.2f, c = %.2f\n", a11, b8, c4);

    // 2.22
    double x6, y7;
    printf("2.22: Введите два числа: ");
    scanf("%lf %lf", &x6, &y7);
    printf("Среднее арифметическое модулей: %.2f\n", (fabs(x6) + fabs(y7)) / 2);
    printf("Среднее геометрическое модулей: %.2f\n", sqrt(fabs(x6) * fabs(y7)));

    return 0;
}

