#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[6]) {
    float num1;
    float num2;
    float num3;
    char op1;
    char op2;
    num1 = atof(argv[1]);
    num2 = atof(argv[3]);
    num3 = atof(argv[5]);
    op1 = argv[2][0];
    op2 = argv[4][0];
    int sign1;
    int sign2;
    if (op1 == '+')
        sign1 = 1;
    else if (op1 == '-')
        sign1 = 2;
    else if (op1 == '*')
        sign1 = 3;
    else if (op1 == '/')
        sign1 = 4;
    if (op2 == '+')
        sign2 = 1;
    else if (op2 == '-')
        sign2 = 2;
    else if (op2 == '*')
        sign2 = 3;
    else if (op2 == '/')
        sign2 = 4;
    switch (sign1) {
        case 1:
            if (sign2 == 1)
                printf("%f", num1 + num2 + num3);
            else if (sign2 == 2)
                printf("%f", num1 + num2 - num3);
            else if (sign2 == 3)
                printf("%f", num1 + num2 * num3);
            else if (sign2 == 4)
                printf("%f", num1 + num2 / num3);
            break;
        case 2:
            if (sign2 == 1)
                printf("%f", num1 - num2 + num3);
            else if (sign2 == 2)
                printf("%f", num1 - num2 - num3);
            else if (sign2 == 3)
                printf("%f", num1 - num2 * num3);
            else if (sign2 == 4)
                printf("%f", num1 - num2 / num3);
            break;
        case 3:
            if (sign2 == 1)
                printf("%f", num1 * num2 + num3);
            else if (sign2 == 2)
                printf("%f", num1 * num2 - num3);
            else if (sign2 == 3)
                printf("%f", num1 * num2 * num3);
            else if (sign2 == 4)
                printf("%f", num1 * num2 / num3);
            break;
        case 4:
            if (sign2 == 1)
                printf("%f", num1 / num2 + num3);
            else if (sign2 == 2)
                printf("%f", num1 / num2 - num3);
            else if (sign2 == 3)
                printf("%f", num1 / num2 * num3);
            else if (sign2 == 4)
                printf("%f", num1 / num2 / num3);
            break;
    }
    return 0;
}


