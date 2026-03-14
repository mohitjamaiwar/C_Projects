#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct voter{
	char fname[15];
	char mname[15];
	char lname[15];
	char gender[5];
	char dob[10];
	char consti[10];
	char city[15];
	char state[15];
	int phone1[10];
	int phone[10];
	char email[30];
	char urc_no[10];
};
struct candidate{
	char name[15];
	char party_name[10];
};
int flag=1;
//add voter details.
int add_voter(struct voter *vote1, int n)
{
	int i;
	struct voter *ptr;
	ptr=vote1;
	printf("\nPress 1 to erter Voter details:\n");
	int ch;
	scanf("%d",&ch);
	if(ch==1){
		system("cls");
		printf("\n\n");
	while(i<=119){
		printf("=");
		printf("=");
		i++;
	}
	printf("ENTER VOTER DETAILS TO ADD:\n");
	for(i=0;i<n;i++)
	{
		printf("\n");
		printf("\nVoter no: %d",i+1);
		printf("\n");
		printf("------------------------------------------------------------------------><Personal_Details>\n");
		printf("First Name: ");
		scanf("%s",vote1->fname);
		printf("Middle Name: ");
		scanf("%s",vote1->fname);
		printf("Last Name: ");
		scanf("%s",vote1->fname);
		printf("Gender: ");
		scanf("%s",vote1->gender);
		printf("Date OF Birth: ");
		scanf("%s",vote1->dob);
		printf("\n");
		printf("------------------------------------------------------------------------><Contact_Details>\n");
		printf("Phone Number: ");
		scanf("%d",&vote1->phone);
		printf("Alternet Phone Number: ");
		scanf("%d",&vote1->phone1);
		printf("Email: ");
		scanf("%s",vote1->email);
		printf("\n");
		printf("------------------------------------------------------------------------><Constituency_Details>\n");
		printf("State: ");
		scanf("%s",vote1->state);
		printf("City: ");
		scanf("%s",vote1->city);
		printf("Constituency: ");
		scanf("%s",vote1->consti);
		vote1++;
	}
}
}

//add voter details.
int add_candi(struct candidate *candi1, int n)
{
	int i;
	struct candidate *ptr;
	ptr=candi1;
	printf("\nPress 1 to erter Voter details:\n");
	int ch;
	scanf("%d",&ch);
	if(ch==1){
		system("cls");
		printf("\n\n");
	while(i<=119){
		printf("=");
		printf("=");
		i++;
	}
	printf("ENTER VOTER DETAILS TO ADD:\n");
	for(i=0;i<n;i++)
	{
		printf("\n");
		printf("\nCandidate: %d",i+1);
		printf("\n");
		printf("------------------------------------------------------------------------><Personal_Details>\n");
		printf("Name: ");
		scanf("%s",candi1->name);
		printf("Party Name: ");
		scanf("%s",candi1->party_name);
		
		candi1++;
	}
}
}
int main()
{
	struct voter *vote;
	struct candidate *candi0;
	int i;
	while(1)
	{
		if(flag==1)
	{
		//system("cls");
		printf("\n\n");
		i=0;
		while(i<=119){
			printf("=");
			printf("=");
			i++;
		}
		printf("Enter your choice to perform task:\nExit: \t\t0\nAdd Voter: \t1\nAdd Candidate: \t2\nDisplay Item: \t3\nUpdate Stock: \t4\n");
		int choice;
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				printf("how many voters?\n");
				int n;
				scanf("%d",&n);
				vote = (struct voter*)malloc(n*sizeof(struct voter));
				if(vote==NULL){
					printf("Error memory allocation.\n");
					return 0;
				}
				else{
					printf("\nMemory allocated successfully.");
				}
				add_voter(vote,n);
				break;		
			case 2:
				system("cls");
				printf("how many candidates?\n");
				scanf("%d",&n);
				candi0 = (struct candidate*)malloc(n*sizeof(struct candidate));
				if(candi0==NULL){
					printf("Error memory allocation.\n");
					return 0;
				}
				else{
					printf("\nMemory allocated successfully.");
				}
				add_candi(candi0,n);
				break;
			case 3:
				//display_item(inv1,n);
				break;
			case 4:
				//update(*inv1);
				break;
			case 0:
				printf("Progrma exit.");
				return 0;
			default:
				printf("enter valid choice.");
		}	//switch
	}	//if
	else
	{
		printf("Progrma exit.");
		return 0;
	}
	}	//while
	free(vote);
	return 0;
	
}