#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleCP(65001);
    SetConsoleOutputCP(65001);
    char name[50];
    char greeting[100];

    puts("Пожалуйста, введите ваше имя: ");
    scanf("%49s", name);

    strcpy(greeting, "Привет, ");

    int len = strlen(name);
    if (len > 0) {
        name[len] = name[len - 1];
        name[len + 1] = '\0';
    }

    strcat(greeting, name);
    puts(greeting);

    return 0;
}