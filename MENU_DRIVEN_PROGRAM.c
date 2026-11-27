#include <stdio.h>
#define MAX 5

int main()
{
	int ids[MAX];
	char names[MAX][20];
	float prices[MAX];
	int quantities[MAX];
	int count = 0;
	int choice;
	int i;
	int id;
	int pos;
	int newQty;


do
{
	printf("\n========================================\n");
	printf("       PRODUCT INVENTORY SYSTEM\n");
	printf("========================================\n");
	printf("1.Add Product\n");
	printf("2.Search Product\n");
	printf("3.Display All Product\n");
	printf("4.Update Quantity\n");
	printf("5.Exit\n");
	printf("========================================\n");
	printf("Enter your Choice(1-5): ");
	scanf("%d",&choice);

	switch(choice)
	{
		case 1:
			if(count == MAX)
				printf("\nInventory is full!\n");
			else
			{
				printf("Enter Product ID: \n");
				scanf("%d",&ids[count]);
				printf("Enter Product Name: \n");
				scanf(" %19[^\n]",names[count]);
				printf("Enter Product Price: \n");
				scanf("%f",&prices[count]);
				printf("Enter product Quantity: \n");
				scanf("%d", &quantities[count]);
				count++;
				printf("\nProduct Added Successfully!\n");
			}
			break;

		case 2:
			if(count==0)
				printf("\nInventory is empty!\n");
			else
			{
				printf("Enter Product ID to Search:  \n");
				scanf("%d",&id);
				pos=-1;
				for(i=0; i<count; i++)
				{
					if(ids[i]==id)
						pos = i;
				}
				if(pos==-1)
					printf("\nProduct Not Found\n");
				else
				{
					printf("\nProduct Found:\n");
					printf("-----------------------------------\n");
					printf("ID       :%d\n",ids[pos]);
					printf("Name     :%s\n",names[pos]);
					printf("Price    :%.2f\n",prices[pos]);
					printf("Quantity :%d\n",quantities[pos]);
					printf("-----------------------------------\n");
				}
				}
			break;
		case 3:
			if(count==0)
				printf("\nInventory is empty!\n");
			else
			{
				printf("\n%-8s%-25s%-12s%-12s\n","ID","Name","Price","Quantity");
				printf("---------------------------------------\n");
				for(i=0; i<count; i++)
				{
					printf("%-8d%-25s%-12.2f%d\n",ids[i],names[i],prices[i],quantities[i]);
				}
			}
			break;
		case 4:
			if(count==0)
				printf("\nInventory is Empty!\n");
			else
			{
				printf("Enter Product ID to Update: \n");
				scanf("%d",&id);
				pos = -1;
				for(i=0; i<count; i++)
				{
					if(ids[i] == id)
						pos=i;
				}
				if(pos==-1)
					printf("\nProduct Not Found!\n");
				else
				{
					printf("Current Quantity: %d\n", quantities[pos]);
					printf("Enter New Quantity: \n");
					scanf("%d",&newQty);
					quantities[pos]=newQty;
					printf("\nQuantity Updated Successfully!\n");
				}
			}
			break;
		case 5:
			printf("\nExisiting Program. Goodbye!\n");
			break;

		default:
			printf("\nInvalid choice! Enter 1 to 5.\n");
	}
}
while(choice!=5);

return 0;
}





