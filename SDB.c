#include <stdio.h>   // for printf, scanf
#include "SDB.h"     // your student struct + prototypes
#define MAX_STUDENTS 10

static student database[MAX_STUDENTS];
static uint8 studentcount=0;

bool SDB_IsFull(void)
{

    return(studentcount >=MAX_STUDENTS);
    
}
bool SDB_AddEntry(void) 
{
    if (SDB_IsFull()) {
        printf("Database is full!\n");
        return false;
    }

    student newStudent;

    printf("Enter Student ID: ");
    scanf("%u", &newStudent.Student_ID);

    printf("Enter Student Year: ");
    scanf("%u", &newStudent.Student_year);

    printf("Enter Course 1 ID and Grade: ");
    scanf("%u %u", &newStudent.Course1_ID, &newStudent.Course1_grade);

    printf("Enter Course 2 ID and Grade: ");
    scanf("%u %u", &newStudent.Course2_ID, &newStudent.Course2_grade);

    printf("Enter Course 3 ID and Grade: ");
    scanf("%u %u", &newStudent.Course3_ID, &newStudent.Course3_grade);

    database[studentcount++] = newStudent;
    return true;
}


uint8 SDB_GetUsedSize(void)
{

return studentcount;

}

void SDB_DeleteEntry(uint32 id)
{
    for (uint32 i = 0; i < studentcount; i++)
    {
        if(database[i].Student_ID==id)
        {
             for (uint8 j = i; j < studentcount - 1; j++) 
             {
                database[j] = database[j + 1];
            }
            studentcount--;
            return;
        }
        
    }
    
 printf("Student with ID %u not found.\n", id);

}
bool SDB_ReadEntry(uint32 id)
{
    if (!SDB_IsIdExist(id))   
        return false;

    for (uint32 i = 0; i < studentcount; i++)
    {
        if (database[i].Student_ID == id)
        {
            printf("Year: %u\n", database[i].Student_year);
            printf("Course1 ID: %u, Grade: %u\n", database[i].Course1_ID, database[i].Course1_grade);
            printf("Course2 ID: %u, Grade: %u\n", database[i].Course2_ID, database[i].Course2_grade);
            printf("Course3 ID: %u, Grade: %u\n", database[i].Course3_ID, database[i].Course3_grade);
            return true;
        }
    }
    return false;  
}


void SDB_GetList(uint8 * count, uint32 * list)
{
    *count=studentcount;
    for (uint8 i = 0; i < studentcount; i++)
    {
        list[i]=database[i].Student_ID;
    }
    
}
bool SDB_IsIdExist(uint32 id)
{
    for (uint32 i = 0; i < studentcount; i++)
    {
        if(id==database[i].Student_ID)
        {
            return true;
        }
    }
    return false;
}
