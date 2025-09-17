#include <stdio.h>
#include <math.h>
#include <string.h>

int main()
{
    int running = 1;
    while (running)
    {
        float firstnum = 0;
        while(1){
            printf("\nWhat is the first number?: ");
            char buffer[128];
            fgets(buffer, sizeof(buffer), stdin);
            
            if (sscanf(buffer, "%f", &firstnum) == 1)
            {
                printf("\nCode succesful.\n");
                break;
            } else
            {
                printf("\nInvalid input, please try again\n");
            }
        }
            
        int choice = 0;
        while(1){
            char inputbuffer[16];
            printf("\nWhat operation would you want to do?\n");
            printf("1. Addition \n2. Substraction \n3. Multiplication \n4. Division \n5. Exponentiation \n6. Square Root \n(Reply with the number of your choice!): ");
            fgets(inputbuffer, sizeof(inputbuffer), stdin);

            if (sscanf(inputbuffer, "%d", &choice) == 1)
            {
                printf("\nCode succesful, choice selected.\n");
                break;
            } else
            {
                printf("\nInvalid input, please try again.\n");
            }            
        }

        float secondnum = 0.0;
        if (choice != 6){
            printf("\nWhat is the second number?: ");
            while (1)
            {
                char secondbuffer[128];
                fgets(secondbuffer, sizeof(secondbuffer), stdin);
                if (sscanf(secondbuffer,"%f", &secondnum) == 1){
                    printf("\nCode successful, second number selected.\n");
                    break;
                } else {
                    printf("\n\nInvalid input, please try again.\n");
                }
            }
        }

        float result = 0.0;
        switch (choice)
        {
        case 1:
            result = firstnum + secondnum;
            break;
        
        case 2:
            result = firstnum - secondnum;
            break;

        case 3:
            result = firstnum * secondnum;
            break;

        case 4:
            result = firstnum / secondnum;
            break;

        case 5:
            result = pow(firstnum, secondnum);
            break;

        case 6:
            result = sqrt(firstnum);
            break;
        }
    
    printf("\nThe result is %f\n", result);
    printf("\nWould you like to calculate again? (1 for yes, 0 for no.): ");
    int running_choice = 1;
    while (1)
        {
            char runningbuffer[16];
            fgets(runningbuffer, sizeof(runningbuffer), stdin);
            if (sscanf(runningbuffer, "%d", &running_choice) == 1){
                printf("\nCode succesful, running intended solution.\n");
                break;
            } else
            {
                printf("Invalid input, please try again. \n");
            }
            
        }
    if (running_choice == 0){
        return 0;
    }  
    }
return 0;
}