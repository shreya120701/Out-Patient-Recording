#include <stdio.h>
#include <conio.h>
#include <graphics.h>

//typedef is used with a structure to define a new data type of our choice.
//creating a data type called s_patient with name,gen,contact, age, disease, and a link to the next node.

typedef struct S_Patient {

	char name[12];
	char gender[2];  //added new line
	char contact_no[12];
	int age;
	char problem[12];
	struct S_Patient *next;

} Patient;

void PrintList(Patient *start) {
	Patient *currentPat = start;
	int count = 0;

	while(currentPat != NULL) {
		count++;
		printf("Patient:%d Name:%s Gender:%s contact_no:%s age:%d Problem:%s\n",count,
			currentPat->name,
			currentPat->gender,
			currentPat->contact_no,  //added new line
			currentPat->age,
			currentPat->problem);
		currentPat = currentPat->next;
	}
	printf("Total Patients:%d\n",count);
}

void SearchList(Patient *start) {
    char SearchName[12];
	Patient *currentPat = start;
	int count = 0;

    printf("Enter Patient's registered name: ");
    scanf("%s",SearchName);


	while(currentPat != NULL) {
		count++;
		if(strcmp(SearchName,currentPat->name)==0)
		{
		printf("Patient Name:%s Gender:%s contact_no:%s age:%d Problem:%s\n",
			currentPat->name,
			currentPat->gender,
			currentPat->contact_no,  //added new line
			currentPat->age,
			currentPat->problem);}
		else
		printf("the patient dosen't exist");
		currentPat = currentPat->next;
	}
//	printf("Total Patients:%d\n",count);
}

Patient *AddPat(Patient *previous) {
	char input[46];
	Patient *newPat = (Patient*) malloc(sizeof(Patient));
/*	printf("Enter Name, Gender, Contact_no, Age and Problem (in order): \n");

	fgets( input, 45, stdin);

	sscanf(input, "%s %s %s %d %s", newPat->name,newPat->gender, newPat->contact_no, &newPat->age, newPat->problem);*/

  printf("what is your name? ");
  scanf("%s",newPat->name);	
  printf("what is your age? ");
  scanf("%d",&newPat->age);
  printf("what is your Gender? ");
  scanf("%s",newPat->gender);
  printf("what is your contact no.? ");
  scanf("%s",newPat->contact_no);
  printf("what is your disease? ");
  scanf("%s",newPat->problem);

	printf("Added:%s Gender:%s contact_no:%s Age:%d problem:%s\n\n",newPat->name,newPat->gender, newPat->contact_no, newPat->age, newPat->problem);
	newPat->next = NULL;
	if(previous != NULL) {
		previous->next = newPat;
	}
	return newPat;
}

void CleanUp(Patient *start) {

	Patient *freeMe = start;
	Patient *holdMe = NULL;
	while(freeMe != NULL) {
		holdMe = freeMe->next;
		printf("Deleted Name:%s Gender:%s contact_no:%s Age:%d problem:%s\n",
			freeMe->name,
			freeMe->gender,
			freeMe->contact_no,
			freeMe->age,
			freeMe->problem);
		free(freeMe);
		freeMe = holdMe;
	}
}
/*
void select1(){
    printf("Type and Enter one of the following: \n \
    'add' for adding a Patient record \n \
    'search' for a Patient record \n \
    'printall' for printing all Records \n \
    'deleteall' for deleting all records \n \
    'quit' for exiting program \n");
}
*/
void select2(){
outtextxy(520, 100, "Select one:");
line(520,130,640,130);
outtextxy(520, 150, "1. Insert");
outtextxy(520, 175, "2. Search");
outtextxy(520, 200, "3. Display");
outtextxy(520, 225, "4. Delete");
outtextxy(520, 250, "5. Exit");
}

//===================================================================================================================================
//===================================================================================================================================
//===================================================================================================================================
//===================================================================================================================================

void WelcomePage()
{
int gd = DETECT, gm;
initgraph(&gd, &gm, "c:\\turboc3\\bgi");

setbkcolor(RED);
setcolor(GREEN);
settextstyle(0, HORIZ_DIR, 2);
outtextxy(100, 50, "Welcome to OPD Software");
outtextxy(150, 100, "Developed by SHREYA KORADA");
outtextxy(100, 400, "(press any key to continue.....)");


//-------------------------------hospital code starts here------------
line(150,350,500,350);
rectangle(200,250,450,350);
rectangle(250,200,400,350);

//hospital text
setcolor(2);
settextstyle(3,0,3);
outtextxy(275,170,"HOSPITAL");

//creating + symbol
setfillstyle(1,15);
bar(310,220,340,230);
bar(320,210,330,240);

//doors and windows
setcolor(15);
rectangle(215,300,235,350);
line(225,300,225,350);
rectangle(300,300,350,350);
line(325,300,325,350);
rectangle(415,300,435,350);
line(425,300,425,350);
rectangle(215,265,235,285);
line(225,265,225,285);
rectangle(265,265,285,285);
line(275,265,275,285);
rectangle(365,265,385,285);
line(375,265,375,285);
rectangle(415,265,435,285);
line(425,265,425,285);
rectangle(315,265,335,285);
line(325,265,325,285);
//-------------------------------hospital code ends here------------

//1st page border
line(0,0,getmaxx(),0);
line(0,0,0,getmaxy());
line(getmaxx(),0,getmaxx(),getmaxy());
line(0,getmaxy(),getmaxx(),getmaxy());

getch();
cleardevice();
//return 0;
}

void main()
{
int var1;
	char command[16];
	char command1[16];
	char input[16];

	Patient *start = NULL;
	Patient *newest = NULL;

WelcomePage();

//*****************************second page logic here**************

setcolor(15);
outtextxy(150, 100, "Select one option below:");
line(150,130,450,130);
outtextxy(150, 150, "1. Insert a Patient's Record");
outtextxy(150, 175, "2. Search a Patient's Record");
outtextxy(150, 200, "3. Display all Records");
outtextxy(150, 225, "4. Delete all Records");
outtextxy(150, 250, "5. Exit from Software");

AAA:
//2nd page border
line(0,0,getmaxx(),0);
line(0,0,0,getmaxy());
line(getmaxx(),0,getmaxx(),getmaxy());
line(0,getmaxy(),getmaxx(),getmaxy());

	scanf("%d", &var1);
//	closegraph();
	cleardevice();
//*****************************second page ends here***************


switch(var1)
{
case 1:
	//outtextxy(50, 0, "you selected 1. Insert a Patient's Record");
	strcpy(command, command1);
		if(start == NULL) {
			start = AddPat(NULL);
			newest = start;
		} else {
			newest = AddPat(newest);
		}
	getch();
	select2();
	break;
case 2:
	//outtextxy(50, 0, "you selected 2. Search a Patient's Record");
	SearchList(start);
	strcpy(command, command1);
	getch();
	select2();
	break;
case 3:
	//outtextxy(50, 0, "you selected 3. Display all Records");
	PrintList(start);
	getch();
	select2();
	break;
case 4:
	//outtextxy(50, 0, "you selected 4. Delete all Records");
	printf("\n\nDeleting all Records...\n");
	CleanUp(start);
	getch();
	select2();
	exit();
	break;
case 5:
	closegraph();
	cleardevice();
	clrscr();
	exit();
}

goto AAA;
     //	closegraph();
   //	cleardevice();

//	getch();
//	return 0;
}
