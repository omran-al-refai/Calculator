#include <iostream>

using namespace std;

bool CheckOperator(char op)
{
    return (op == '+' || op == '-' || op == '*' || op == '/');
}

char ReadOperator()
{
    char op;

    do
    {
        cout << "Enter an operator {+, -, *, /} : ";
        cin >> op;
    }while(! CheckOperator(op));

    return op;
}

float ReadNumber(string message)
{
    float number;

    cout << message;
    cin >> number;

    return number;
}

float Add(float num1, float num2)
{
    return num1 + num2;
}

float Subtract(float num1, float num2)
{
    return num1 - num2;
}

float Multiply(float num1, float num2)
{
    return num1 * num2;
}

float Divide(float num1, float num2)
{
    return num1 / num2;
}

bool CheckDenominatorIsZero(float denominator)
{
    return (denominator == 0) ? true : false;
}

void Calculator()
{
    char oprator = ReadOperator();

    cout << endl;

    float operand1 = ReadNumber("Enter the first operand (number): "), operand2 = ReadNumber("Enter the second operand (number): "), result;

    cout << endl;

    switch(oprator)
    {
        case '+':
            result = Add(operand1, operand2);
            break;
        case '-':
            result = Subtract(operand1, operand2);
            break;
        case '*':
            result = Multiply(operand1, operand2);
            break;
        default:
            if(CheckDenominatorIsZero(operand2))
            {
                cout << "Invalid denominator (denominator = 0)...Undefined!!!" << endl;

                return;
            }
            result = Divide(operand1, operand2);
    }

    cout << operand1 << ' ' << oprator << ' ' << operand2 << " = " << result << endl << endl;
}

bool Again()
{
    char again = '0';

    do
    {
        cout << "Do you want to perform more calculations (0 = no, 1 = yes) ? ";
        cin >> again;
    }while(again != '0' && again != '1');

    return (again == '1') ? true : false;
}

int main()
{
    do
    {
        Calculator();

        cout << endl;

    }while(Again());

    return 0;
}
