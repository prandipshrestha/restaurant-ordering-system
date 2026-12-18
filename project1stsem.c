#include <stdio.h>
// Define the Food structure
struct Food{
    int id;
    char name[50];
    float price;
};
// Define the OrderItem structure
struct FoodOrderItem{
    int foodID;
    int quantity;
};
// Define the menu items
struct Food menu[6] = {
    {1, "Chicken Momo", 150.0},
    {2, "Veg Momo", 120.0},
    {3, "Buff Momo", 100.0},
    {4, "Chowmein", 150.0},
    {5, "Fried Rice", 150.0},
    {6, "Cold drinks", 80.0}
};
// Define the number of food items
int foodcount = 6;
// Define the cart to store ordered items
struct FoodOrderItem cart[50];
int cartcount = 0;
// Function to display the food menu
void DisplayMenu(){
    int i;
    printf ("========================================\n");
    printf ("                 FOOD MENU              \n");
    printf ("========================================\n");
    printf ("\nID       FOOD ITEM          PRICE\n");
    printf ("----------------------------------------\n");
    for(i=0; i<foodcount; i++){
        printf ("%d       %s          %.2f\n", menu[i].id, menu[i].name, menu[i].price);
    }
    printf ("----------------------------------------\n");

}
// Function to order food
void OrderFood(){
    int id, quantity;
    int i, found;
    DisplayMenu();
    printf ("\nEnter Food ID: ");
    while(1){
    scanf ("%d", &id);
    if(id ==0){
        break;
    }
    found = -1;
    for (i=0; i<foodcount; i++){
        if (menu[i].id == id){
            found =i;
            break;
        }
    }
    if (found == -1){
        printf ("Invalid Food ID. please try again");
        continue;
    }
    printf ("Enter quantity: ");
    scanf ("%d", &quantity);
    if (quantity <= 0){
        printf ("Invalid quantity. Please try again\n");
        continue;
    }
    if(cartcount >=50){
        printf ("Cart is full. Cannot add more items.\n");
        break;
    }
    cart[cartcount].foodID = id;
    cart[cartcount].quantity = quantity;
    cartcount++;
    printf ("Item added to cart successfully.\n");
    printf ("Enter Food ID (or 0 to finish): ");
    }
}
// Function to view the cart and generate bill
void ViewCart(){
    int i,j;
    float total = 0.0;
    printf ("========================================\n");
    printf ("                 CART ITEMS             \n");
    printf ("========================================\n");
    if (cartcount == 0){
        printf ("Cart is empty.\n");
        return;
    }
    printf ("\nID       FOOD ITEM          QUANTITY      PRICE\n");
    printf ("-------------------------------------------------\n");
    for (i=0; i<cartcount; i++){
        for (j=0; j<foodcount; j++){
            if (cart[i].foodID == menu[j].id){
                float subtotal = menu[j].price * cart[i].quantity;
                printf ("%d       %s          %d           %.2f\n", menu[j].id, menu[j].name, cart[i].quantity, subtotal);
                total += subtotal;
            }
        }
    }
    printf ("-------------------------------------------------\n");
    printf ("Total Amount: %.2f\n", total);
}
// Main function
int main(){
    int choice;
    do {
    printf ("========================================\n");
    printf ("       WELCOME TO OUR RESTURENT\n");
    printf ("========================================\n");
    printf ("1. View Food Menu\n");
    printf ("2. Order Food\n");
    printf ("3. View Cart / Generate Bill\n");
    printf ("4. Order History\n");
    printf ("5. Admin Panel\n");
    printf ("6. Exit\n");

    printf ("Enter your choice: ");
    scanf ("%d", &choice);

    switch (choice){
        case 1:
        DisplayMenu();
        break;

        case 2:
        OrderFood();
        break;

        case 3:
        ViewCart();
        break;

        case 4:
        printf ("order history\n");
        break;

        case 5:
        printf ("admin panel\n");
        break;

        case 6:
        printf ("exit\n");
        break;

        default:
        printf ("invalid choice\n");
    }
}
while (choice !=6);
return 0;
}