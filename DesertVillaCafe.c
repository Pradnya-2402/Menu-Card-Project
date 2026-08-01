#include <stdio.h>

int main()
{
    int choice, qty;
    float price = 0, total = 0, gst, final_bill;

    do
    {
        printf("\n<<<<<<<< WELCOME TO DESSERT VILLA >>>>>>>>\n");
        printf("<<<------Grade the Menu------>>>\n");
        printf("1. Cakes\n");
        printf("2. Ice Creams\n");
        printf("3. Shakes\n");
        printf("4. Exit & Generate Bill\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
            
                int CakeChoice;

                printf("\n----- CAKES MENU -----\n");
                printf("1. Chocolate Cake - Rs.300\n");
                printf("2. Red Velvet Cake - Rs.350\n");
                printf("3. Black Forest Cake - Rs.280\n");
                printf("4. Blueberry Cake - Rs.400\n");
                printf("Enter item number: ");
                scanf("%d", &CakeChoice);

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(CakeChoice == 1)
                    price = 300 * qty;
                else if(CakeChoice == 2)
                    price = 350 * qty;
                else if(CakeChoice == 3)
                    price = 280 * qty;
                else if(CakeChoice == 4)
                    price = 400 * qty;
                else
                {
                    printf("Invalid Choice!\n");
                    price = 0;
                }

                total += price;
                break;
            

            case 2:
            
                int IceChoice;
                printf("\n----- ICE CREAM MENU -----\n");
                printf("1. Vanilla Ice Cream - Rs.80\n");
                printf("2. Chocolate Ice Cream - Rs.100\n");
                printf("3. Strawberry Ice Cream - Rs.90\n");
                printf("4. Biscoff Ice Cream - Rs.120\n");
                printf("Enter item number: ");
                scanf("%d", &IceChoice);

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(IceChoice == 1)
                    price = 80 * qty;
                else if(IceChoice == 2)
                    price = 100 * qty;
                else if(IceChoice == 3)
                    price = 90 * qty;
                else if(IceChoice == 4)
                    price = 120 * qty;
                else
                {
                    printf("Invalid Choice!\n");
                    price = 0;
                }

                total += price;
                break;
            
            case 3:
            int ShakesChoice;

                printf("\n----- SHAKES MENU -----\n");
                printf("1. Classic French Vanilla Shake - Rs.150\n");
                printf("2. Kitkat Shake- Rs.130\n");
                printf("3. Oreo Shake - Rs.120\n");
                printf("4. Pistachio Shake - Rs.170\n");
                printf("Enter item number: ");
                scanf("%d", &ShakesChoice);

                printf("Enter quantity: ");
                scanf("%d", &qty);

                if(ShakesChoice == 1)
                    price = 150 * qty;
                else if(ShakesChoice == 2)
                    price = 130 * qty;
                else if(ShakesChoice == 3)
                    price = 120 * qty;
                else if(ShakesChoice == 4)
                    price = 170 * qty;
                else
                {
                    printf("Invalid Choice!\n");
                    price = 0;
                }

                total += price;
                break;
            
            

            case 4:
                printf("\nGenerating Bill...\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }

    } while(choice != 4);

    gst = total * 0.18;
    final_bill = total + gst;

    printf("\n========================================\n");
    printf("\n      DESSERT VILLA BILL     \n");
    printf("\n========================================\n");


    printf("Total Amount : Rs. %.2f\n", total);
    printf("GST (18%%)    : Rs. %.2f\n", gst);
    printf("Final Bill   : Rs. %.2f\n", final_bill);

    printf("\n========================================\n");
    printf("\n!Thank You for Visiting DESSERT VILLA!\n");
    printf("\n========================================\n");

    return 0;
}