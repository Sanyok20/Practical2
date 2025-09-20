#include <iostream>
#include <windows.h>"
using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, ".UTF-8");
    int num;
    cout << "Введіть число : ";
    cin >> num;
    num % 2 == 0 ? cout << "Число є парним\n" : cout << "Число є непарним\n";
    cout << "----------------\n";
    int num1, num2;
    cout << "Введіть перше число : ";
    cin >> num1;
    cout << "Введіть друге число : ";
    cin >> num2;
    int min = (num1 > num2) ? num2 : num1;
    cout << "Менше число = " << min << "\n";
    cout << "---------------\n";
    int number;
    cout << "Введіть число : ";
    cin >> number;
    if (number > 0)
    {
        cout << "Число додатнє" << "\n";
    }
    else if (number < 0)
    {
        cout << "Число від'ємне" << "\n";
    }
    else {
        cout << "Число дорівнює 0" << "\n";
    }
    cout << "----------------\n";
    int number1, number2;
    cout << "Введіть перше число : ";
    cin >> number1;
    cout << "Введіть друге число : ";
    cin >> number2;
    if (number1 == number2)
    {
        cout << "Числа рівні" << "\n";
    }
    else if (number1 > number2)
    {
        cout << number2 << "," << number1 << "\n";
    }
    else
    {
        cout << number1 << "," << number2 << "\n";
    }
    cout << "-----------\n";
    int mark1, mark2, mark3, mark4, mark5;
    cout << "Введіть першу оцінку : ";
    cin >> mark1;
    cout << "Введіть другу оцінку : ";
    cin >> mark2;
    cout << "Введіть третю оцінку : ";
    cin >> mark3;
    cout << "Введіть четверту оцінку : ";
    cin >> mark4;
    cout << "Введіть п'яту оцінку : ";
    cin >> mark5;
    float average_mark = (mark1 + mark2 + mark3 + mark4 + mark5) / 5.0;
    average_mark >= 4 ? cout << "Середній бал = " << average_mark << " студент допущений до іспиту" << "\n" : cout << "Середній бал = " << average_mark << " студент недопущений до іспиту" << "\n";
    cout << "------------------------------------------------\n";
    int our_num;
    cout << "Введіть число : ";
    cin >> our_num;
    float res = (our_num % 2 == 0) ? our_num * 3 : float(our_num) / 2;
    cout << "Результат = " << res << "\n";
    cout << "---------------\n";
    int our_num1, our_num2;
    char operation;
    cout << "Введіть перше число : ";
    cin >> our_num1;
    cout << "Введіть друге число : ";
    cin >> our_num2;
    cout << "Виберіть арифметичну дію +,-,*,/ : ";
    cin >> operation;
    switch(operation)
    {
    case '+':
        cout << our_num1 << " + " << our_num2 << " = " << our_num1 + our_num2 << "\n";
        break;
    case '-':
        cout << our_num1 << " - " << our_num2 << " = " << our_num1 - our_num2 << "\n";
        break;
    case '*':
        cout << our_num1 << " * " << our_num2 << " = " << our_num1 * our_num2 << "\n";
        break;
    case '/':
        cout << our_num1 << " / " << our_num2 << " = " << our_num1 / float(our_num2) << "\n";
        break;
    default:
        break;
    
    }
    cout << "----------\n";

}


                                                                                                                                                                                             
