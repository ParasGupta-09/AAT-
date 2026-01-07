#include <stdio.h>

int main() {
    int choice;
    double amt, ans;

    printf("Enter the value of rupees in INR: ");
    scanf("%lf", &amt);

    printf("\nEnter currency to be converted:\n");
    printf("\n------ MENU ------\n");
    printf("1. United States Dollar (USD)\n");
    printf("2. Euro (EUR)\n");
    printf("3. British Pound Sterling (GBP)\n");
    printf("4. Australian Dollar (AUD)\n");
    printf("5. Canadian Dollar (CAD)\n");
    printf("6. Singapore Dollar (SGD)\n");
    printf("7. Swiss Franc (CHF)\n");
    printf("8. Chinese Yuan Renminbi (CNY)\n");
    printf("9. Japanese Yen (JPY)\n");
    printf("10. United Arab Emirates Dirham (AED)\n");
    printf("11. Saudi Riyal (SAR)\n");
    printf("12. Malaysian Ringgit (MYR)\n");
    printf("13. Thai Baht (THB)\n");
    printf("14. South African Rand (ZAR)\n");
    printf("15. New Zealand Dollar (NZD)\n");
    printf("Enter your choice (1–15): ");

    scanf("%d", &choice);

    switch (choice) {
        case 1:  ans = amt / 89.9;   printf("%lf INR = %lf USD\n", amt, ans); break;
        case 2:  ans = amt / 104.5;  printf("%lf INR = %lf EUR\n", amt, ans); break;
        case 3:  ans = amt / 119.6;  printf("%lf INR = %lf GBP\n", amt, ans); break;
        case 4:  ans = amt / 59.7;   printf("%lf INR = %lf AUD\n", amt, ans); break;
        case 5:  ans = amt / 64.9;   printf("%lf INR = %lf CAD\n", amt, ans); break;
        case 6:  ans = amt / 69.3;   printf("%lf INR = %lf SGD\n", amt, ans); break;
        case 7:  ans = amt / 111.4;  printf("%lf INR = %lf CHF\n", amt, ans); break;
        case 8:  ans = amt / 12.72;  printf("%lf INR = %lf CNY\n", amt, ans); break;
        case 9:  ans = amt / 0.57;   printf("%lf INR = %lf JPY\n", amt, ans); break;
        case 10: ans = amt / 24.47;  printf("%lf INR = %lf AED\n", amt, ans); break;
        case 11: ans = amt / 24.0;   printf("%lf INR = %lf SAR\n", amt, ans); break;
        case 12: ans = amt / 21.84;  printf("%lf INR = %lf MYR\n", amt, ans); break;
        case 13: ans = amt / 2.82;   printf("%lf INR = %lf THB\n", amt, ans); break;
        case 14: ans = amt / 5.3;    printf("%lf INR = %lf ZAR\n", amt, ans); break;
        case 15: ans = amt / 51.95;  printf("%lf INR = %lf NZD\n", amt, ans); break;
        default:
            printf("Invalid choice! Please select a valid option (1–15).\n");
    }

    return 0;
}