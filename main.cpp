#include <iostream>

/*we declare some things
 *results is for the final result, what goes after "=" sighn
 *numbers is what do user need to type (8, 13,0,455 ect)
 *op is simple operators (+,-,*,/)
 */
#include <iostream>

int main() {
    double result = 0.0;
    double number;
    char op;
    bool WaitForUserInput = true;

    std::cout << "This is a Simple CALC ver.0.1.\n";
    std::cout << "Enter your number, then operator(+-*/), then number, then '=' for result of mathematical operations\n\n";

    while (true) {
        if (WaitForUserInput) {
            std::cout << "Enter first number: ";
            std::cin >> result;
            WaitForUserInput = false;
        }

       std::cout << "\033[1;32mEnter operator (+ - * / or =):\033[0m "; // THIS TEXT IS BOLD AND GREEN TO IMPROVE READABILITY


        std::cin >> op;

        if (op == '=') {
            std::cout << "Final result: " << result << std::endl;
            break;
        }

        std::cout << "Enter next number: ";
        std::cin >> number;

        switch (op) {
            case '+':
                result += number;
                break;
            case '-':
                result -= number;
                break;
            case '*':
                result *= number;
                break;
            case '/':
                if (number != 0)
                    result /= number;
                else
                    std::cout << "\033[1;31mERROR! DIVISION BY ZERO!\033[0m\n"; // RED COLOR OF TEXT

                break;
            default:
                std::cout << "\033[1;31m UNKNOWN OPERATOR\033[0m ";//THIS TEXT IS BALD AND RED TO BETTER READING FOR USER
                break;
        }

        std::cout << "Current result: " << result << "\n";
    }

    return 0;
}
