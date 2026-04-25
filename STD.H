#ifndef STD_H
#define STD_H
#include<stdbool.h>
// Unsigned types (only non-negative values)
typedef unsigned char  uint8;   
typedef unsigned short uint16;  
typedef unsigned int   uint32;  

// Signed types (can store negatives)
typedef char  int8;   
typedef short int16;   
typedef int   int32;   

typedef enum { FALSE, TRUE } my_bool;

#endif