#define _CRT_SECURE_NO_DEPRECATE
#include <locale.h>
#include <stdio.h>

struct Date {
    int day, month, year;
};

struct Employee {
    char last_name[40], first_name[40], middle_name[40], position[60];
    float salary;
    struct Date birth;
};

void print_employee(struct Employee e);

int main() {
    setlocale(LC_CTYPE, "RUS");

    struct Employee e;

    puts("Введите фамилию:");
    scanf("%s", e.last_name);
    puts("Введите имя:");
    scanf("%s", e.first_name);
    puts("Введите отчество:");
    scanf("%s", e.middle_name);
    puts("Введите должность (слова через _, например Инженер_программист):");
    scanf("%s", e.position);
    puts("Введите зарплату:");
    scanf("%f", &e.salary);
    puts("Введите дату рождения (ДД.ММ.ГГГГ):");
    scanf("%d.%d.%d", &e.birth.day, &e.birth.month, &e.birth.year);

    print_employee(e);
    return 0;
}

// Вывод сведений о сотруднике.
void print_employee(struct Employee e) {
    puts("Сведения о сотруднике:");
    printf("Фамилия: %s\n", e.last_name);
    printf("Имя: %s\n", e.first_name);
    printf("Отчество: %s\n", e.middle_name);
    printf("Должность: %s\n", e.position);
    printf("Зарплата: %.2f\n", e.salary);
    printf("Дата рождения: %02d.%02d.%04d\n", e.birth.day, e.birth.month, e.birth.year);
}
