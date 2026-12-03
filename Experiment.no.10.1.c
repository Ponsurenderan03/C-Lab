
#include <stdio.h>

int main()
{
    char name[30], blood[5];
    int age, units;

    printf("BLOOD BANK MANAGEMENT SYSTEM\n");

    printf("Enter Donor Name: ");
    scanf("%s", name);

    printf("Enter Age: ");
    scanf("%d", &age);

    printf("Enter Blood Group: ");
    scanf("%s", blood);

    printf("Enter Units of Blood: ");
    scanf("%d", &units);

    printf("\n--- DONOR DETAILS ---\n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Blood Group: %s\n", blood);
    printf("Units of Blood: %d\n", units);

    return 0;
}
