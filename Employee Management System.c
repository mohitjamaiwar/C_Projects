#include<string.h>
#include<stdio.h>
int choice,n,daco,b=1,rel=1;
int k,n=0,i=0;
float net_pay;
char month[15];
struct emp{
	int id;
	char name[20];
	char gender[6];
	char dob[11];
	char email[30];
	char pho[11];
	char alat_pho[11];
	char cads[100];
	char pads[100];
	long long int adhar;
	long long int pan;
	char dprt[10];
	char desgn[20];
	char doj[10];
	int bpay;
	char bknamae[20];
	char bkbranch[20];
	long int accno;
	char ifsc[8];

};

void wel()
{
	int i=0;
	while(i<=119){
		printf("=");
		printf("=");
		i++;
	}
	printf("\n\t\t\t\t\t-:: WELCOME TO MJ SOFTWARES ::-\n");
	printf("\n");
	i=0;
	while(i<=119){
		printf("=");
		printf("=");
		i++;
	}
}
void header(){
		while(i<=119){
			printf("=");
			printf("=");
			i++;
		}
}

int password(int choice){
	char uname[8],pass[8];
	if(choice==1){
		strcpy(uname, "admin");
		strcpy(pass, "pass@123");
	}
	else if(choice==2){
		strcpy(uname, "employee");
		strcpy(uname, "pass@987");
	}
	else{
		printf("Entered invalid input.");
	}
	printf("\n\t\t\t\t\t-::ENTER USERNAME AND PASSWORD::-\n");
	printf("\n\n");
	
	printf("\t\t\t\t\t*** USERNAME: ");
	scanf("%s",&uname);
	printf("\t\t\t\t\t*** PASSWORD: ");
	scanf("%s",&pass);
	if((strcmp("admin",uname))==0 && (strcmp("pass@123",pass)==0)){
		system("cls");
		return 1;
	}
	else if((strcmp("employee",uname))==0 && (strcmp("pass@987",pass)==0)){
		system("cls");
		return 2;
	}
	else{
		printf("\nWRONG USERNAME OR PASSWORD.\n");
		return -1;
	}
}


int add_emp(struct emp e[50])
{
	int choice;
	FILE *fp;
	fp=fopen("info.txt","a");
	if(fp==NULL)
	{
	printf("error opening file.");
	return 0;
	}
	wel();
	printf("\nEnter number of Employees: ");
	scanf("%d",&k);
	for(n=0;n<k;n++){
		printf("\n\n\t\t\t\t\tENTER EMPLOYEE INFORMATION: \n");
		printf("1. Personal Information: \n2. Job Details\n3. Bank Details\n");
		printf("press '1' to continue ");
		scanf("%d",&choice);
		switch(choice)
		{
			case 1:
				printf("\n\t\t\t\t\t**1. PERSONAL DETAILS**\n");
				fprintf(fp,"* PERSONAL DETAILS\n");
				printf("NAME       		: ");
        		scanf("%s", &e[n].name);
        		fprintf(fp,"NAME: %s\n", e[n].name);
        		printf("GENDER			: ");
        		scanf("%s", &e[n].gender);
        		fprintf(fp,"GENDER: %s\n", e[n].gender);
        		printf("DOB(DD/MM/YYYY)		: ");
        		scanf("%s", &e[n].dob);
        		fprintf(fp,"DOB :%s\n", e[n].dob);
        		printf("EMAIL ID		: ");
		        scanf("%s", &e[n].email);
		        fprintf(fp,"EMAIL ID: %s\n", e[n].email);
        		printf("MOBILE NUMBER		: ");
        		scanf("%s", &e[n].pho);
        		fprintf(fp,"MOBILE NUMBER: %s\n", e[n].pho);
        		printf("ALTERNET MOBILE NUMBER  : ");
        		scanf("%s", &e[n].alat_pho);
        		fprintf(fp,"ALTERNET MOBILE NUMBER: %s\n", e[n].alat_pho);
        		printf("CURRENT ADDRESS		: ");
		        scanf("%s", &e[n].cads);
		        fprintf(fp,"CURRENT ADDRESS: %s\n", e[n].cads);
		        printf("PERMANENT ADDRESS	: ");
        		scanf("%s", &e[n].pads);
        		fprintf(fp,"PERMANENT ADDRESS: %s\n", e[n].pads);
        		printf("ADHAR NUMBER		:");
				scanf("%lld", &e[n].adhar);
				fprintf(fp,"ADHAR NUMBER: %lld\n", e[n].adhar);
				printf("PAN NUMBER		:");
				scanf("%lld", &e[n].pan);
				fprintf(fp,"PAN NUMBER: %lld\n", e[n].pan);
				printf("\n");
				printf("\n\t\t\t\t\t**2. JOB DETAILS**\n");
				fprintf(fp,"* JOB DETAILS\n");
				printf("EMPLOYEE UNIQUE ID  				: ");
				scanf("%d", &e[n].id);
				fprintf(fp,"EMP ID: %d\n", e[n].id);
				printf("DEPARTMENT					:");
				scanf("%s", &e[n].dprt);
				fprintf(fp,"DEPARTMENT: %s\n", e[n].dprt);
				printf("DESIGNATION					:");
				scanf("%s", &e[n].desgn);
				fprintf(fp,"DESIGNATION: %s\n", e[n].desgn);
				printf("DATE OF JOINING(DD/MM/YYYY)				:");
				scanf("%s", &e[n].doj);
				fprintf(fp,"DOJ: %s\n", e[n].doj);
				printf("BASIC PAY					:");
				scanf("%d", &e[n].bpay);
				fprintf(fp,"BASIC PAY: %d\n", e[n].bpay);
				printf("\n");
				printf("\n\t\t\t\t\t**3. BANK DETAILS**\n");
				fprintf(fp,"* BANK DETAILS\n");
				printf("BANK NAME		:");
				scanf("%s", &e[n].bknamae);
				fprintf(fp,"NAME: %s\n", e[n].bknamae);
				printf("BANK BRANCH		:");
				scanf("%s", &e[n].bkbranch);
				fprintf(fp,"BRANCH: %s\n", e[n].bkbranch);
				printf("ACCOUNT NUMBER	:");
				scanf("%ld", &e[n].accno);
				fprintf(fp,"ACCOUNT NUMBER: %ld\n", e[n].accno);
				printf("IFSC CODE		:");
				scanf("%s", &e[n].ifsc);
				fprintf(fp,"IFSC CODE: %s\n", e[n].ifsc);
				break;
		}
	}
	fclose(fp);
	system("cls");
	return 0;
}

void show_all(struct emp e[50])
{
	wel();
	printf("\n\n");
    printf("\t\t\t\t\t|| All Employee Records ||\n\n");
    printf("\n\n");
	printf("\t\t\t\t\t**PERSONAL DETAILS**\n\n");
    printf("|NAME\t|  GENDER  |\tDATE OF BIRTH\t|\tEMAIL\t|\tMOBILE NUMBER\t|\tCURRENT ADDRESS\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
		}
	for (n=0;n<k;n++)
    {
    	printf("|%s\t| %s |\t%s\t|\t%s\t|\t %s \t|\t%s\t\t|\n", e[n].name, e[n].gender, e[n].dob, e[n].email, e[n].pho, e[n].cads);
    }
    printf("\n\n");
    printf("\t\t\t\t\t\t**JOB DETAILS**\n\n");
    printf("| ID  |\tDEPARTMENT\t|\tDESIGNATION\t|\tDATE OF JOINING\t\t|\tBASIC PAY\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
	}
	for (n=0;n<k;n++)
    {
    	printf("| %d |\t %s\t \t|\t %s \t|\t%s \t|\t %d \t|", e[n].id, e[n].dprt, e[n].desgn, e[n].doj, e[n].bpay);
    }
    printf("\n\n");
    printf("\n\t\t\t\t\t\t**BANK DETAILS**\n\n");
    printf("|NAME\t|\tBRANCH\t|\tACCOUNT NUMBER\t|\tIFSC CODE\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
	}
	for (n=0;n<k;n++)
    {
    	printf("|%s\t|\t %s \t|\t %ld \t|\t%s\t|", e[n].bknamae, e[n].bkbranch, e[n].accno, e[n].ifsc);
    }
}


void salary(struct emp e[50])
{
	
	float alad,hra=0.4,ta=0.17,ma=0.13,oth=0.50;
	float epf=0.12,esi=0.016,lt=0,pcho;
	wel();
	printf("Payment slip for month: ");
	scanf("%s",&month);
	for(n=0;n<k;n++){
		printf("\nEmployee Id: %d", e[n].id);
		printf("Enter no of Leaves Taken: ");
		scanf("%d", &lt);
		printf("\nTotal Number of Working days: 26");
		printf("\n=> Days present: %d", 26-lt);
		for (n=0;n<k;n++){
			alad=((hra*e[k].bpay)+(ta*e[k].bpay)+(ma*e[k].bpay)+(oth*e[k].bpay))-((epf*e[k].bpay)+(esi*e[k].bpay));
			net_pay=(((e[k].bpay)/30)*(26-lt))+alad;
		}
		printf("Salary released is: %f.", net_pay);
		printf("\nRelease Payment Slip? 1. Yes/2. No...");
		scanf("%d", &pcho);
	}
}

void pay_slip(struct emp e[50])
{
	int id;
	float hra=0.4,ta=0.17,ma=0.13,oth=0.50;
	float epf=0.12,esi=0.016;
	wel();
	printf("enter your Employee ID: ");
	scanf("%d",&id);
	printf("Payment slip for month: %s", month);
	for(n=0;n<k;n++){	
	printf("| Name: %s |\t\t\t\t\t\t\t\t\t\t| ID: %d |\n| Department: %s |\t\t\t\t\t\t\t\t\t\t| Designation: %s |\nALOUNCE ADDED:-\n| HRA: %f | TA: %f | MA: %f | OTH: %f |\nALOUNCE SUBTRACTED:-\n| EPF: %f | ESI: %f |", e[n].name, e[n].id), e[n].dprt, e[n].desgn, hra,ta,ma,oth,epf,esi;
	}
}

void show(struct emp e[50])
{
	int id;
	wel();
	printf("Enter Your Employee ID: ");
	scanf("%d", &id);
	e[0].id=101;
	for (n=0;n<k;n++){
	
	if(id==e[n].id){
	
	printf("\t\t\t\t\t**PERSONAL DETAILS**\n\n");
    printf("|NAME\t|  GENDER  |\tDATE OF BIRTH\t|\tEMAIL\t|\tMOBILE NUMBER\t|\tCURRENT ADDRESS\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
		}
    printf("|%s\t| %s |\t%s\t|\t%s\t|\t %s \t|\t%s\t\t|\n", e[n].name, e[n].gender, e[n].dob, e[n].email, e[n].pho, e[n].cads);
    printf("\n\n");
    printf("\t\t\t\t\t\t**JOB DETAILS**\n\n");
    printf("| ID  |\tDEPARTMENT\t|\tDESIGNATION\t|\tDATE OF JOINING\t\t|\tBASIC PAY\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
	}
    printf("| %d |\t %s\t \t|\t %s \t|\t%s \t|\t %d \t|", e[n].id, e[n].dprt, e[n].desgn, e[n].doj, e[n].bpay);
    printf("\n\n");
    printf("\n\t\t\t\t\t\t**BANK DETAILS**\n\n");
    printf("|NAME\t|\tBRANCH\t|\tACCOUNT NUMBER\t|\tIFSC CODE\t|\n");
    while(i<=119){
			printf("=");
			printf("=");
			i++;
	}
    	printf("|%s\t|\t %s \t|\t %ld \t|\t%s\t|", e[n].bknamae, e[n].bkbranch, e[n].accno, e[n].ifsc);
}}}

void del(struct emp e[50])
{
	int id;
	wel();
    printf("\n\n");
    printf("\nEnter your Employee Id: ");
    scanf("%d", &id);
    printf("OK..\n");
    printf("Employee Data Record Deleted Successfully.\n");
    for (n=0;n<k;n++)
    {
        if (id == e[n].id)
        {
            e[n].id = 0;
            strcpy(e[n].name, "");
            strcpy(e[n].dprt, "");
            e[n].bpay = 0.0;
            strcpy(e[n].gender, "");
            strcpy(e[n].dob, "");
            strcpy(e[n].email, "");
            strcpy(e[n].pho, "");
            strcpy(e[n].alat_pho, "");
            strcpy(e[n].cads, "");
            strcpy(e[n].pads, "");
            strcpy(e[n].dprt, "");
            strcpy(e[n].desgn, "");
            strcpy(e[n].doj, "");
            strcpy(e[n].bknamae, "");
            strcpy(e[n].bkbranch, "");
            strcpy(e[n].ifsc, "");
            e[n].adhar=0;
            e[n].pan=0;
            e[n].accno=0;
            
        }
        else{
        	FILE *fp;
        	fp=fopen("intfo.txt","w");
        	if(fp==NULL){printf("Error opening file.");
        	return 0;
			}
        	fprintf(fp,"* PERSONAL DETAILS\n");
        		fprintf(fp,"NAME: %s\n", e[n].name);
        		fprintf(fp,"GENDER: %s\n", e[n].gender);
        		fprintf(fp,"DOB :%s\n", e[n].dob);
		        fprintf(fp,"EMAIL ID: %s\n", e[n].email);
        		fprintf(fp,"MOBILE NUMBER: %s\n", e[n].pho);
        		fprintf(fp,"ALTERNET MOBILE NUMBER: %s\n", e[n].alat_pho);
		        fprintf(fp,"CURRENT ADDRESS: %s\n", e[n].cads);
        		fprintf(fp,"PERMANENT ADDRESS: %s\n", e[n].pads);
				fprintf(fp,"ADHAR NUMBER: %lld\n", e[n].adhar);
				fprintf(fp,"PAN NUMBER: %lld\n", e[n].pan);
				fprintf(fp,"* JOB DETAILS\n");
				fprintf(fp,"EMP ID: %d\n", e[n].id);
				fprintf(fp,"DEPARTMENT: %s\n", e[n].dprt);
				fprintf(fp,"DESIGNATION: %s\n", e[n].desgn);
				fprintf(fp,"DOJ: %s\n", e[n].doj);
				fprintf(fp,"BASIC PAY: %d\n", e[n].bpay);
				fprintf(fp,"* BANK DETAILS\n");
				fprintf(fp,"NAME: %s\n", e[n].bknamae);
				fprintf(fp,"BRANCH: %s\n", e[n].bkbranch);
				fprintf(fp,"ACCOUNT NUMBER: %ld\n", e[n].accno);
				fprintf(fp,"IFSC CODE: %s\n", e[n].ifsc);
		}
    }
}


void main()
{
	wel();
	struct emp e[50];
	while(rel==1)
	{
		printf("\n\t\t\t\t\tHow DO you want to login?\n");
		printf("\t\t\t\t\t1. ADMIN\n\t\t\t\t\t2. EMPLOYEE\n");
		printf("\t\t\t\t\tEnter your choice: \n");
		scanf("%d",&choice);
		system("cls");
		if(choice==1)
		{
			header();
			printf("\n");
			printf("\t\t\t\t\t**LOG IN AS ADMIN**:\n");
			header();
			if(password(choice)==1)
			{
				header();
				printf("\n\t\t\t\t\tYOU LOGGED IN AS ADMIN:\n");
				while(b)
				{
					printf("\n\t\t\t\t\t1. ADD EMPLOYEE\n\t\t\t\t\t2. SHOW\n\t\t\t\t\t3. Salary\n\t\t\t\t\t0. EXIT\n");
					printf("\t\t\t\t\tENTER YOUR CHOICE: ");
					scanf("%d", &daco);
					switch(daco)
					{
						case 1:
							system("cls");
							add_emp(e);
							break;
						case 0:
							printf("\n\n\n\n\t\t\t\t\tTHANK YOU :)");
							b=0;
							break;
						case 2:
							system("cls");
							show_all(e);
    						break;
						case 3:
							system("cls");
							salary(e);
							break;	
						case 4:
							system("cls");
							del(e);
							break;
					}
				}
			}
		}
		else if(choice==2){
			header();
			printf("\n");
			printf("\t\t\t\t\t**LOG IN AS EMPLOYEE**:\n");
			header();
			if(password(choice)==2){
				printf("\nYOU LOGGED IN AS EMPLOYEE:\n");
				header();
				while(b)
				{
					printf("\n\t\t\t\t\t1. SHOW EMPLOYEE DETAILS\n\t\t\t\t\t2. PAY SLIP\n\t\t\t\t\t0. EXIT\n");
					printf("\t\t\t\t\tENTER YOUR CHOICE: ");
					scanf("%d", &daco);
					switch(daco)
					{
						case 1:
							system("cls");
							show(e);
							break;
						case 0:
							printf("\n\n\n\n\t\t\t\t\tTHANK YOU :)");
							b=0;
							break;
						case 2:
							system("cls");
							pay_slip(e);
    						break;
					}
				}
			}
		}
		printf("DO YOU WANT TO LOGIN AGAIN?\nYES --> 1\nNO --> 0\n");
		scanf("%d", &rel);
		system("cls");
	}
}