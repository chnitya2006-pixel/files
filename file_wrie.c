#include<stdio.h>
#include<stdlib.h>
int main()
{
	FILE *fp;
	char ch;
	fp=fopen("movies.txt","w");
	if(fp==NULL)
	{
		printf("File not exist");
		exit(0);
	}
	fprintf(fp,"Sallar,Og");
	fprintf(fp,"\nKGF");
	printf("File is created");
	fclose(fp);
	return 0;
}
