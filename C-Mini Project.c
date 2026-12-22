#include <stdio.h>
#include <math.h>

int main()
{
    int first = 1;
    float a, b, result = 0;
    char use, choice;
    printf("\n===== CALCULATOR =====\n");

    while (1) 
    {
        printf("What to do (e to exit):");
        scanf(" %c", &choice);

        if (choice == 'e')
            break;

        if (choice != '+' && choice != '-' && choice != '*' && choice != '/' && choice != '%')
        {
            printf("Invalid choice!\n");
            continue;
        }

        use = 'n';
        if (first == 0) 
        {
            printf("Use previous result %.2f? (y/n): ", result);
            scanf(" %c", &use);
        }

        if (use == 'y') 
        {
            a = result;
            printf("Enter the next number: ");
            scanf("%f", &b);
        } 
        else 
        {
            printf("Enter two numbers: ");
            scanf("%f %f", &a, &b);
        }

        if ((choice == '/' || choice == '%') && b == 0) 
        {
            printf("Cannot divide by zero!\n");
            continue;
        }

        switch (choice) 
        {
            case '+': result = a + b; break;
            case '-': result = a - b; break;
            case '*': result = a * b; break;
            case '/': result = a / b; break;
            case '%': result = fmod(a, b); break;
        }

        printf("Result: %.2f\n", result);
        first = 0;
    }

    return 0;
}