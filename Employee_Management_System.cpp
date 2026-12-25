                    // ================================================
                    //             Employee Management System
                    // ================================================
#include<iostream>
#include<string>
using namespace std;
struct Employee
{
    string name;
    int ID;
    string depart;
    double salary;
};
int count =0;
Employee emp[1000];
void addEmployee()
{
    if(count == 1000)
    {
        cout<<"Employee directory is full"<<endl;
        return;
    }
    cout<<"Enter employee name : ";
    getline(cin,emp[count].name);
    cout<<"Enter ID : ";
    cin>>emp[count].ID;
    cin.ignore();
    cout<<"Enter department : ";
    getline(cin,emp[count].depart);
    cout<<"Enter salary : ";
    cin>>emp[count].salary;
    cin.ignore();
    count++;
    cout<<"Employee added successfully!"<<endl;
}
void displayEmployees()
{
    if(count ==0)
    {
        cout<<"No employees to display !"<<endl;
        return ;
    }
    for(int i=0;i<count;i++)
    {
        cout<<"Name : "<<emp[i].name<<endl;
        cout<<"ID : "<<emp[i].ID<<endl;
        cout<<"Department : "<<emp[i].depart<<endl;
        cout<<"Salary : "<<emp[i].salary<<endl;
    }
}
void searchEmployee()
{
    if(count == 0)
    {
        cout<<"No employees to display"<<endl;
        return;
    }
    int id;
    cout<<"Enter employee ID for search : ";
    cin>>id;
    for(int i=0;i<count;i++)
    {
        if(id ==emp[i].ID)
        {
            cout<<"Name : "<<emp[i].name<<endl;
            cout<<"ID : "<<emp[i].ID<<endl;
            cout<<"Department : "<<emp[i].depart<<endl;
            cout<<"Salary : "<<emp[i].salary<<endl;
            return;
        }
    }
    cout<<"Employee is not found !"<<endl;
}
void updateEmployeeSalary()
{
    if(count == 0)
    {
        cout<<"No employees to display"<<endl;
        return;
    }
    int id;
    cout<<"Enter employee ID : ";
    cin>>id;
    for(int i =0;i<count;i++)
    {
        if(id ==emp[i].ID)
        {
            double ns;
            cout<<"Enter new salary : ";
            cin>>ns;
            emp[i].salary=ns;
            cout<<"Salary updated successfully !"<<endl;
            return;
           
        }
    }
    cout<<"Employee not found !"<<endl;
    return;
}
void deleteEmployee()
{
    if(count == 0)
    {
        cout<<"No employees to display"<<endl;
        return;
    }
    int id;
    cout<<"Enter employee ID : ";
    cin>>id;
   for(int i=0;i<count;i++)
   {
    if(emp[i].ID==id)
    {
        for(int j=i;j<count-1;j++)
        {
            emp[j]=emp[j+1];
        }
        count--;
        cout<<"Employee deleted successfully !"<<endl;
        return;
    }
   }
    cout<<"Employee is not found !"<<endl;
    return;
}
int main()
{
    int choice;
    do
    {
        cout<<"\n1. Add Employee "<<endl;
        cout<<"2. Display Employee "<<endl;
        cout<<"3. Search Employee "<<endl;
        cout<<"4. Update Employes salary "<<endl;
        cout<<"5. Delete Employee "<<endl;
        cout<<"6. Exit !"<<endl;
        cout<<"Enter your choice : ";
        cin>>choice;

        switch(choice)
        {
            case 1:
            {
                addEmployee();
                break;
            }
            case 2:
            {
                displayEmployees();
                break;
            }
            case 3:
            {
                searchEmployee();
                break;
            }
            case 4:
            {
                updateEmployeeSalary();
                break;
            }
            case 5:
            {
                deleteEmployee();
                break;
            }
            case 6:
            {
                cout<<"Exit !"<<endl;
                break;
            }
            default :
            {
                cout<<"Invalid choice !"<<endl;
            }
        }
    } while (choice!=6);
    return 0;
}