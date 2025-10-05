

#include <stdio.h>

void myFunction()
{
   static int sFunctionCounter = 0;
 
   sFunctionCounter++;
 
}
 
int main (int argc, const char * argv[])
{
   int i;
 
   for(i = 0 ; i < 10 ; i++)
        myFunction();
 
   return 0;
}
