#include<iostream>
#include <string>
using namespace std;
const int MAX_STUDENTS = 120;
const int MAX_COURSES = 12;
const int MAX_COUR_TO_S = 5;
struct Course {
    string name;
    int creditHours;
    float degree;
};
struct Student {
    string name;
    int ID;
    string group;
    float GPA;
    Course courses[MAX_COUR_TO_S];
};

Student students[MAX_STUDENTS];
Course courses[MAX_COURSES];
int course=0;
int studentCount = 0;
int courseCount = 0;

void addStudent() 
{
cout<<"Enter the students ID , GPA , GROUP , NAME\n ";
course=0;
int x=0;
    cin >>students[studentCount].ID >> students[studentCount].GPA >> students[studentCount].group>>students[studentCount].name;
        cout<<"ENTERTHE CreditHours ,degree , name to course of student \n";
                cin>>students[studentCount].courses[course].creditHours>>students[studentCount].courses[course].degree>>students[studentCount].courses[course].name;
                 for(int i=0; i<MAX_COUR_TO_S;i++)
                {
                    cout<<"if you want add other course to this student press (1) else press zero\n";
                    cin>>x;
                    if(x==1)
                    {
                        course++;
                       cin>>students[studentCount].courses[course].creditHours>>students[studentCount].courses[course].degree>>students[studentCount].courses[course].name;
                        
                    }
                    else {
                    break;
                    }
                }

    studentCount++;
}

void addCourse() 
{
    cout<<"ENTERTHE CreditHours ,degree , name \n";
    cin>>courses[courseCount].creditHours >> courses[courseCount].degree >> courses[courseCount].name;
    courseCount++;
}

void updateStudent() 
{
    int x;
    int count=0;
    cout<<"the number of student and numder of course";
    cin>>count;
cout<<"Enter the students GPA , GROUP , NAME ";
    cin >> students[count].GPA >> students[count].group>>students[count].name;
        cout<<"ENTERTHE CreditHours ,degree , name to course of student \n";
                  cin>>students[count].courses[count].creditHours>>students[count].courses[count].degree>>students[count].courses[count].name;
        for(int i=0; i<MAX_COUR_TO_S;i++)
         { 
            
            cout<<"if you want update  other course to this student press (1) else press zero\n";
            cin>>x;
            if(x==1)
          {
            cin>>students[count].courses[count].creditHours>>students[count].courses[count].degree>>students[count].courses[count].name;
          x=0;
          course++;
          } 
          else
          break;
          }

}

void updateCourse() 
{
    string count;
    cout<<"Enter the numder of course\n";
    cin>>count;
    for(int i=0; i<courseCount; i++)
   { 
    if(count==courses[i].name)
   { 
    cout<<"ENTERTHE CreditHours ,degree , name \n";
    cin>>courses[i].creditHours >> courses[i].degree >> courses[i].name;
   }
   }
}

void deleteStudent() 
{
    int id;
    int index;
    cout<<"Enter the students ID\n";
    cin>>id;
    for(int i=0; i<studentCount; i++)
   {
    if(id==students[i].ID)
    {
        index=i;
    }
   }
   for( int i=index; i<studentCount-1; i++)
    students[i]=students[i+1];
studentCount--;

}

void deleteCourse() 
{
    string  courseName;
    int index;
    cout<<"Enter the students ID\n";
    cin>>courseName;
    for(int i=0; i<courseCount; i++)
   {
    if(courseName == courses[i].name)
    {
        index=i;
    }
   }
   for( int i=index; i<courseCount-1; i++)
    courses[i]=courses[i+1];
courseCount--;

}

void printAllStudents() 
{
    for(int i = 0; i < studentCount; i++)
    {
       
        cout<<" NAME: "<<students[i].name<<" GPA: "<<students[i].GPA<<" GROUP: "<<students[i].group<<" ID: "<<students[i].ID<<endl;
        cout<<"course information for this student\n";
        for(int j=0;j<MAX_COUR_TO_S;j++)
        cout<<"creditHours= "<<students[i].courses[j].creditHours<<" degree= "<<students[i].courses[j].degree<<" NAMECOURSE:"<<students[i].courses[j].name<<endl;

    }
}

void printMaxDegreeStudents() 
{
    int index=0;
    float MAXdegree;
    MAXdegree=students[0].GPA;    
    for(int i=0; i<studentCount; i++)
     {
        
        if(MAXdegree<students[i].GPA)
        {
            MAXdegree=students[i].GPA;
          index=i;
        }

     }
cout<<"NAME:"<<students[index].name<<"   ID: "<<students[index].ID<<endl;
}

void searchStudent() 
{
    int x;
    cout << "Enter the ID of the student: ";
    cin >> x;
    for(int i=0; i<studentCount; i++)
    {
        if(students[i].ID==x)
        {
            cout<<"ID OF STUDENT : "<<students[i].ID<<"  GPA = "<<students[i].GPA<<"  GROUP OF STUDENT : "<<students[i].group<<"  NAME : "<<students[i].name<<endl;
        
            for(int j=0;j<MAX_COUR_TO_S;j++)
                cout<<"the course hours= "<<students[i].courses[j].creditHours<<"  student of degree= "<<students[i].courses[j].degree<<"   course name : "<<students[i].courses[j].name<<endl;
            
        }
    }

}

void searchCourse() 
{
    string coursename;
    cout<<"enter the coursename";
    cin>>coursename;
    for(int i=0; i<courseCount; i++)
    {
        if(students[i].name==coursename)
            
                cout<<"name course : "<<courses[i].name<<" creditHours : "<<courses[i].creditHours<<" degree of course = "<<courses[i].degree;
        }
}

void showMainMenu() {
    cout << "**************MENU**************\n";
    cout << "1. Add student\n";
    cout << "2. Add course\n";
    cout << "3. Update student\n";
    cout << "4. Update course\n";
    cout << "5. Delete student\n";
    cout << "6. Delete course\n";
    cout << "7. Print all students\n";
    cout << "8. Print students with maximum degree in each course\n";
    cout << "9. Search for a specific student\n";
    cout << "10. Search for a specific course\n";
    cout << "0. Exit\n";
        cout<<" ############################################\n";
    cout << "Choose an option: ";
}

int main() {
    int choice=1;
    do {
        showMainMenu();
           cin >> choice;
        switch (choice) {
            case 1:
                addStudent();
                break;
            case 2:
                addCourse();
                break;
            case 3:
                updateStudent();
                break;
            case 4:
                updateCourse();
                break;
            case 5:
                deleteStudent();
                break;
            case 6:
                deleteCourse();
                break;
            case 7:
                printAllStudents();
                break;
            case 8:
                printMaxDegreeStudents();
                break;
            case 9:
                searchStudent();
                break;
            case 10:
                searchCourse();
                break;
            case 0:
                cout << "Exiting program.\n";
                break;
            default:
                cout << "Invalid choice. Please try again.\n";
        }
    } while (choice != 0);

    return 0;
}