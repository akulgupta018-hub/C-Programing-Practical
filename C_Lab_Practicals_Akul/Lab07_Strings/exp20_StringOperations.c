#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100];
    int choice, result;

    while(1)
    {
        printf("\n1. Length\n");
        printf("2. Concatenate\n");
        printf("3. Copy\n");
        printf("4. Compare\n");
        printf("5. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter string: ");
                scanf("%s", str1);

                printf("Length = %lu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf("%s", str1);

                printf("Enter second string: ");
                scanf("%s", str2);

                strcat(str1, str2);

                printf("Result = %s\n", str1);
                break;

            case 3:
                printf("Enter string: ");
                scanf("%s", str1);

                strcpy(str2, str1);

                printf("Copied = %s\n", str2);
                break;

            case 4:
                printf("Enter first string: ");
                scanf("%s", str1);

                printf("Enter second string: ");
                scanf("%s", str2);

                result = strcmp(str1, str2);

                if(result == 0)
                    printf("Equal\n");

                else if(result > 0)
                    printf("First is greater\n");

                else
                    printf("Second is greater\n");

                break;

            case 5:
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }
}
