#include <iostream>
#include <string>

using namespace std;

struct stSubjectInfo
{

    int SubjectPoints;
    int SubjectsHours;
};

int ReadPositiveNumber(string Message)
{
    int Number = 0;
    do
    {
        cout << Message << endl; 
        cin >> Number;            
    } while (Number <= 0);        

    return Number;
}

void ReadSubjectInfo(stSubjectInfo info[100], int NumOfSubjects)
{
    for(int i = 0; i < NumOfSubjects; i++)
    {
        cout << "\n";

        cout << "Subject " << i + 1 << ":\n" << endl;

        cout << "Points? ";
        cin >> info[i].SubjectPoints;

        cout << "Hours? ";
        cin >> info[i].SubjectsHours;

        cout << "\n";
    }
}

void CalculateSubjectResults(stSubjectInfo info[100], int Result[100], int NumOfSubjects)
{
    int Counter = 0;

    for(int i = 0; i < NumOfSubjects; i++)
    {
       Counter = info[i].SubjectPoints * info[i].SubjectsHours;

       Result[i] = Counter;
    }
}

int CalculateGPA(stSubjectInfo info[100], int Result[100], int NumOfSubjects)
{
    int TotalHours = 0;
    int Results = 0;

    for(int i = 0; i < NumOfSubjects; i++)
    {
        TotalHours += info[i].SubjectsHours;
        Results += Result[i];
    }

    return Results / TotalHours;

}


int main()
{   

    stSubjectInfo info[100];
    int Result[100];

    int NumOfSubjects = ReadPositiveNumber("Enter Number of subjects? ");

    ReadSubjectInfo(info, NumOfSubjects);

    CalculateSubjectResults(info, Result, NumOfSubjects);

    cout << "GPA = " << CalculateGPA(info, Result, NumOfSubjects) << endl;

    return 0;
}