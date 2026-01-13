#include <stdio.h>

union test {int x;
    int y;
	// initialize required variables
};

	// write your code here
int main()
{
 // Declare a variable of the union type
    union test u;
    // Variable to hold user input temporarily

    int input_val;	printf("x: ");
	//accept user input for x and assign it to the union variable x 
	     if (scanf("%d", &input_val) != 1) return 1;
    u.x = input_val;
	
	printf("After making x = %d:\nx= %d y= %d\n",u.x, u.x, u.y);
	printf("y: ");
	//accept user input for x and assign it to the union variable x 
	     if (scanf("%d", &input_val) != 1) return 1;
    u.y = input_val;
	
	printf("After making y = %d:\nx= %d y= %d",u.y, u.x, u.y);
 	return 0;
}