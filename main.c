#include<stdio.h>
#define max 100
struct product {
    int id;
    char name[20],category[20];
    float price;
    int quantity;
};
struct product p[max];
int product_count = 0;
void add_product() {
    if (product_count >= max) {
        printf("Product list is full.\n");
        return;
    }
    printf("Enter product ID: ");
    scanf("%d", &p[product_count].id);
    printf("Enter product name: ");
    scanf("%s", p[product_count].name);
    printf("Enter product category: ");
    scanf("%s", p[product_count].category);
    printf("Enter product price: ");
    scanf("%f", &p[product_count].price);
    printf("Enter product quantity: ");
    scanf("%d", &p[product_count].quantity);
    if (p[product_count].quantity < 0|| p[product_count].price < 0) {
        printf("Invalid input. Quantity and price must be non-negative.\n");
        return;
    }
    product_count++;
    printf("Product added successfully.\n");
}
void find_product_by_id(int id)
 {
   for(int i = 0; i < product_count; i++)
   {
      if(p[i].id == id)
      {
         return;
      }
   }
   printf("Product not found.\n");
}
void display_product(struct product pro) {
    if (pro.id == 0) {
        printf("no Product found.\n");
        return;
    }
    for(int i = 0; i < product_count; i++) {
        if (pro.id == p[i].id) {
            printf("Product ID: %d\n", p[i].id);
            printf("Product Name: %s\n", p[i].name);
            printf("Product Category: %s\n", p[i].category);
            printf("Product Price: %.2f\n", p[i].price);
            printf("Product Quantity: %d\n",p[i].quantity);
            return;
        }
    }
}
int main() {
    int choice, id;
    while (1) {
        printf("\nProduct Management System\n");
        printf("1. Add Product\n");
        printf("2. Find Product by ID\n");
        printf("3. Display All Products\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                add_product();
                break;
            case 2:
                printf("Enter product ID to find: ");
                scanf("%d", &id);
                find_product_by_id(id);
                break;
            case 3:
                for(int i = 0; i < product_count; i++) {
                    display_product(p[i]);
                }
                break;
            case 4:
                printf("Exiting the program.\n");
                return 0;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }
}