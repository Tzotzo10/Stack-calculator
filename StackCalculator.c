#include "myStack.h"

int isdigit(int obj);

int main()
{
	int i,stack[N],obj,t=-1,j,tempx,tempy,new_obj;
	printf("Give the formula:\t");
	for (i=0;i<N;i++)
	{
		do
		{
			obj=getchar();
			printf("\nobj=%c",obj);
		}
		while(isdigit(obj)==0 && obj!='\n' && (obj!=43 && obj!=42 && obj!=45 && obj!=47)); //input is always right after that 
		if (obj>=48 && obj<=57)
		{
			printf("\n\noperand: %c\n",obj);
			push(stack, &t, (obj - 48)); //convert char to int and push integer onto stack
		}
		else if (obj=='\n')
		{
			printf("\n\t\t\t\tResult=%d", stack[0]); //result will always be in the first cell of the stack (array here)
			return 0;
		}
		else
		{
			printf("\n\noperator: %c\n",obj);
			tempx=pop(stack, &t); //first operand
			tempy=pop(stack, &t); //second operand
			printf("\ntexmpx=%d", tempx);
			printf("\ntexmpy=%d\n", tempy);
			switch ((char)obj)
			{
				case '+':
				new_obj = tempx + tempy; //new obj is the sum of 2 operands
				push(stack, &t, new_obj); //pushing the new obj in the stack
				break;
				case '-':
				new_obj = tempy - tempx; //new obj is the difference of 2 operands
				push(stack, &t, new_obj); //pushing the new obj in the stack
				break;
				case '*':
				new_obj = tempx * tempy; //new obj is the multiplication of 2 operands
				push(stack, &t, new_obj); //pushing the new obj in the stack
				break;
				case '/':
				if (tempy!=0)
				{
					new_obj = tempy / tempx; //new obj is the division of 2 operands only if the second operand is not 0
					push(stack, &t, new_obj); //pushing the new obj in the stack
				}
				else
					printf("\nThe division is impossible");
				break;
			}
		}
		printf("\nStack status:\n");
		for(j=t;j>=0;j--)
			printf("\t\tstack[%d]=%d\n",j,stack[j]);
		printf("\ni=%d",i);
	}
}

int isdigit(int obj)
{
	int result;
	if ((obj>=48 && obj<=57) || (obj==43 || obj==42 || obj==45 || obj==47)) //0 to 9 on ascii code and +,*,-,/ on ascii code
		result=1; //if it's a number (operand) or an operator
	else
		result=0; //if it's something else
	return result;
}
