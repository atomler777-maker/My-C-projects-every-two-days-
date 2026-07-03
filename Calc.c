#include <stdio.h>
#include <windows.h> 
#include <string.h>
float Addition(float number_one, float number_two) {
    float result = number_one + number_two;

    return result;
}
float Subtraction(float number_one, float number_two) {
    float result = number_one - number_two;
    return result;
}
float Multiplication(float number_one, float number_two) {
    float result = number_one * number_two;
    return result;
}
float Division(float number_one, float number_two) {
    float result = number_one / number_two;
    return result;
}
int main() {
    SetConsoleOutputCP(65001); 
    float number_one;
    float number_two;
    char metod;
    printf("Калькулятор целых чисел!\n");
    printf("Введи первое число: ");
    scanf("%f", &number_one);
    printf("Введи метод: ");
    scanf(" %c", &metod);
    printf("Введи второе число: ");
    scanf("%f", &number_two);
    if (metod == '+')
    {
        printf("Метод сложения: \n");
        float result = Addition(number_one, number_two);
        printf("Результат: %f", result);
    } else if (metod == '-')
    {
        printf("Метод вычитания: \n");        
        float result = Subtraction(number_one, number_two);
        printf("Результат: %f", result);
    } else if (metod == '*')
    {
        printf("Метод Умножения: \n");    
        float result = Multiplication(number_one, number_two);
        printf("Результат: %f", result);
    } else if (metod == '/')
    {
        printf("Метод Деления: \n");  
        float result = Division(number_one, number_two);
        printf("Результат: %f", result);
    }
    return 0;
} 
