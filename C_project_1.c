#include<stdio.h>
#define Max_students 100
#define Subject 5
int Roll[Max_students];
char Name[Max_students][50];
int Marks[Max_students][Subject];
int count=0;
void Add_Student();
void Display_Student();
void Search_Student();
void Class_result();
int Calculate_total(int index);
float Calculate_Percentage(int index);
char Grade(float percentage);

int main(){
    int choice;
    do{
        printf("\n----------Student Grade Management System------------\n");
        printf("1. ADD STUDENT MARKS\n");
        printf("2. DISPLAY ALL RESULTS\n");
        printf("3. SEARCH STUDENTS\n");
        printf("4. CLASS RESULT STATISTICS\n");
        printf("5. EXIT\n");
        printf("Enter the Choice you want to work on:\n");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                Add_Student();
                break;
            case 2:
                Display_Student();
                break;
            case 3:
                Search_Student();
                break;
            case 4:
                Class_result();
                break;
            case 5:
                printf("Thanks for visiting!! EXIT\n");
                break;
            default:
                printf("Invalid choice!! Enter the numbers listed above\n");
                break;
        }
    }while(choice!=5);
    return 0;
}
void Add_Student(){
    int i,j;
    if(count>=Max_students){
        printf("Student limit exceeded\n");
        return;
    }
    printf("Enter the Rollnumber:\n");
    scanf("%d",&Roll[count]);

    for(i=0;i<count;i++){
        if(Roll[i]==Roll[count]){
            printf("Roll number already exists!\n");
            return;
        }
    }
    printf("Enter the Student_name:");
    scanf("%49s",&Name[count]);
    for(j=1;j<Subject;j++){
        do{
           printf("Enter the marks for the subjects %d:",j);
           scanf("%d",&Marks[count] [j-1]);
           if(Marks[count][j-1]<0 || Marks[count][j-1]>100){
                printf("Invalid Range\n");
           }
        }while(Marks[count][j-1]<0 || Marks[count][j-1]>100); 
    }
    count++;
    printf("Records Added successfully\n");
}
int Calculate_total(int index){
    int i,Total=0;
    for(i=0;i<Subject;i++){
        Total+=Marks[index][i];
    }
    return Total;
}
float Calculate_Percentage(int index){
    return Calculate_total(index)/(float)Subject;
}
char Grade(float percentage){
    if(percentage>=90){
        return 'A';
    }
    else if(percentage>=80){
        return 'B';
    }
    else if(percentage>=70){
        return 'C';
    }
    else if(percentage>=60){
        return 'D';
    }
    else if(percentage>=50){
        return 'E';
    }
    else{
        return 'F';
    }
}
void Display_Student(){
    int i;
    if(count==0){
        printf("No records found\n");
        return;
    }
    printf("\n------STUDENT RESULTS--------\n");
    printf("%s %s %s %s %s\n","Roll no","Name","Marks","TotalPercentage","Grade");
    for(i=0;i<count;i++){
        float percentage= Calculate_Percentage(i);
        printf("%d %s %d %f %c",Roll[i],  Name[i],  Calculate_total(i),  percentage,  Grade(percentage));
    }
}
void Search_Student(){
    int Search,i,found=0;
    printf("Enter the Rollnumber to search:\n");
    scanf("%d",&Search);
    for(i=0;i<count;i++){
        if(Roll[i]==Search){
          float percentage= Calculate_Percentage(i);
          printf("Student Found\n");
          printf("Roll number: %d\n",Roll[i]);
          printf("Name: %s\n",Name[i]); 
          printf("Marks:\n");
          for(int j=0;j<Subject;j++){
            printf("%d",Marks[i][j]);
          }
          printf("\nTotal Marks:%d",Calculate_total(i));
          printf("\nPercentage: %f\n",percentage);
          printf("Grade: %c\n",Grade(percentage));
          found=1;
          break;
        }
    }
    if(found==0){
        printf("Student not found\n");
    }
}
void Class_result(){
    int i,totalmarks=0,pass=0;
    float avg;
    if(count==0){
        printf("No records found\n");
        return;
    }
    for(i=0;i<count;i++){
        int total=Calculate_total(i);
        totalmarks+=total;
        if(Grade(Calculate_Percentage(i))!='F'){
            pass++;
        }
    }
    avg=(float)totalmarks/count;
    printf("\n------STUDENT STATISTICS--------\n");
    printf("\nClass Average: %f",avg);
    printf("\nStudent Passed: %d",pass);
    printf("\nStudent Failed: %d",count-pass);
}





































