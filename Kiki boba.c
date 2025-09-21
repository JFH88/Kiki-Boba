#include <stdio.h>
#include <string.h>

int main()
{
	char string[101];
	
	scanf("%s", string);
	
	int numberOfK = 0;
	int numberOfB = 0;
	int i;
	
	for(i=0;i<strlen(string);i++)
	{
		if(string[i] == 'k')
		{
			numberOfK++;
		}
		else if(string[i] == 'b')
		{
			numberOfB++;
		}
	}
	
	if(numberOfK > numberOfB)
	{
		printf("kiki");
	}
	else if(numberOfK < numberOfB)
	{
		printf("boba");
	}
	else if(numberOfK == 0 && numberOfB == 0)
	{
		printf("none");
	}
	else if(numberOfK == numberOfB)
	{
		printf("boki");
	}
	
	return 0;
}
