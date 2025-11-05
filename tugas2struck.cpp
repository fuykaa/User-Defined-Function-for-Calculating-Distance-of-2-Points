/*
Write a program that reads students’ names followed by their test scores. The
program should output each student’s name followed by the test scores and
the relevant grade. It should also find and print the highest test score and the
name of the students having the highest test score.
Student data should be stored in a struct variable of type studentType,
which has four components: studentFName and studentLName of type
string, testScore of type int (testScore is between 0 and 100), and
grade of type char. Suppose that the class has 20 students. Use an array of 20
components of type studentType.
Your program must contain at least the following functions:
a. A function to read the students’ data into the array.
b. A function to assign the relevant grade to each student.
c. A function to find the highest test score.
d. A function to print the names of the students having the highest test
score.
Your program must output each student’s name in this form: last name
followed by a comma, followed by a space, followed by the first name; the
name must be left justified. Moreover, other than declaring the variables and
opening the input and output files, the function main should only be a
collection of function calls.
*/

#include <iostream>
using namespace std;

struct studentType
{
    string studentFname;
    string studentLname;
    int testScore;
    char grade;
};

studentType muridz[20];

void ambilData(studentType muridz[20]);
void kasihNilai(studentType muridz[20]);
void nyariNilaiTertinggi(studentType muridz[20]);
void printDataMurid(studentType muridz[20]);

int main(){

    ambilData(muridz);
    kasihNilai(muridz);
    nyariNilaiTertinggi(muridz);
    printDataMurid(muridz);
    return 0;
}

void ambilData(studentType muridz[20]){
    int size = 20;
    for(int i = 0; i < size; i++){
        cout<< "Input Data murid ke - " <<i+1<< endl;
        cout<< "masukkan nama depan: ";
        cin >> muridz[i].studentFname;
        cout<< "masukkan nama belakang: ";
        cin >> muridz[i].studentLname;
        cout<< "masukkan nilai ujian murid: ";
        cin >> muridz[i].testScore;
        if(muridz[i].testScore < 0 || muridz[i].testScore > 100){
            cout << "nilainya invalid! hanya boleh antara 0-100 aja yeah.";
            i--;
        } 
        cout<< endl; 
    }
}

void kasihNilai(studentType muridz[20]){
    for(int i = 0; i < 20;i++){
        if(muridz[i].testScore>=85){
            muridz[i].grade = 'A';
        }
        else if(muridz[i].testScore>=75){
            muridz[i].grade = 'B';
        }
        else if(muridz[i].testScore>60){
            muridz[i].grade = 'C';
        }
        else if(muridz[i].testScore>40){
            muridz[i].grade = 'D';
        }
        else{
            muridz[i].grade = 'E';
        }
    }
}

void nyariNilaiTertinggi(studentType muridz[20]){
    int nilaiTertinggi = 0, sementara;
    for(int i = 1; i<=20;i++){
        if(i<20){
            if(muridz[i-1].testScore > muridz[i].testScore){
                sementara = muridz[i-1].testScore;
            }
        }
        else{
            if(muridz[19].testScore > muridz[0].testScore){
                sementara = muridz[19].testScore;
            }
        }

        if(nilaiTertinggi<sementara) nilaiTertinggi = sementara;
    }
    cout<< "Nilai tertinggi = "<< nilaiTertinggi<<endl<<endl;
}

void printDataMurid(studentType muridz[20]){
    cout<< "Data Murid kelas TIF-B:" << endl<<endl;
    int nilaiTertinggi = 0, sementara = 0; 
    for(int i = 1; i<=20;i++){
        if(i<20){
            if(muridz[i-1].testScore > muridz[i].testScore){
                sementara = muridz[i-1].testScore;
            }
        }
        else{
            if(muridz[19].testScore > muridz[0].testScore){
                sementara = muridz[19].testScore;
            }
        }

        if(nilaiTertinggi<sementara) nilaiTertinggi = sementara;
    }

    for(int i= 0; i<20;i++){
        cout<< muridz[i].studentLname <<", " << muridz[i].studentFname << " memiliki grade: " << muridz[i].grade << ", dengan nilai ujian: " << muridz[i].testScore << endl;  
    }

    cout<<endl << "diantara 20 murid: "<<endl;
    for(int i= 0; i<20;i++){
        if(muridz[i].testScore == nilaiTertinggi){
            cout << muridz[i].studentLname <<", " << muridz[i].studentFname << " memiliki nilai tertinggi ("<< muridz[i].testScore << ")"<< endl;
        }
    }
}






