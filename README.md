# CSCI124-EXAM1-DB
GitHub Question Database for Exam 1
## EXAM1Q1 Instructions - Wire Circle
A piece of wire is to be bent in the form of a circle to put around a picture frame.

Write a program that prompts the user to input the length of the wire.
The program then outputs the radius and area of the circle. 

You may assume that π = **3.1416**.  Declare `PI` as a named constant with this value.
### Q1 Test 1
**Input:**  
9.5  
**Output:**  
Radius of the circle: 1.51197  
Area of the circle: 7.18185  
### Q1 Test 2
**Input:**  
3.1416  
**Output:**  
Radius of the circle: 0.5  
Area of the circle: 0.7854   
## Exam1Q2 Instructions - 
In a right triangle, the square of the length of the longest side is equal to the sum of the squares of the lengths of the other two sides. 
This is represented in the Pythagorean Theorem:  
$a^2+b^2=c^2$

Write a program that prompts the user to enter the lengths of three sides of a triangle and then outputs a message indicating whether the triangle is a right triangle.

If the triangle is a right triangle, output **It is a right angled triangle**.

If the triangle is not a right triangle, output **It is not a right angled triangle**.
### Q2 Test 1
**Input:**  
3  
4  
5   
**Output:**  
It is a right angled triangle  
### Q2 Test 2
**Input:**  
4  
5  
6     
**Output:**  
It is not a right angled triangle
## Exam1Q3 Instructions - Multiples of 3 and 5
Write a program that prompts the user to enter two integers with a space between the two integers. For example: integers 12 and 30 would be as follows: 12 30

The program then outputs how many numbers are multiples of 3 and how many numbers are multiples of 5 between the two integers (inclusive).

Be sure to account for when the numbers are entered in ascending or descending order. (Test 3 will check for this.)
### Q3 Test 1
**Input:**  
1  
100     
**Output:**  
Multiples of 3 between 1 and 100: 33  
Multiples of 5 between 1 and 100: 20  
### Q3 Test 2
**Input:**  
300  
550      
**Output:**  
Multiples of 3 between 300 and 550: 84  
Multiples of 5 between 300 and 550: 51  
### Q3 Test 3
**Input:**  
1000  
777        
**Output:**  
Multiples of 3 between 777 and 1000: 75  
Multiples of 5 between 777 and 1000: 45  
## Exam1Q4 Instructions - Windchill Factor
During winter when it is very cold, typically, everyone would like to know the windchill factor, especially, before going out. Meteorologists use the following formula to compute the windchill factor, `W`:  
 
*W = 35.74 + 0.6215 × T - 35.75 × V<sup>0.16</sup> +  0.4275 × T × V<sup>0.16</sup> *

where `V` is the wind speed in miles per hour and `T` is the temperature in degrees Fahrenheit.

> Note: C++ always truncates (rounds down). 
- ```1.5 would become 1.```
- ```-5.9 would become -5.```

Finish the program that has been provided for you.  You will NOT need to make any changes to the int main() method, but you will need to complete the **getData** and **calculateWindChillFactor** functions.  *Note: in all tests, the windspeed is given first as input followed by the current temperature in degrees Fahrenheit.*
### Q4 Test 1
**Input:**  
15  
35       
**Output:**  
Current temperature: 35F  
Windchill factor: 25F  
### Q4 Test 2
**Input:**  
30  
-10        
**Output:**  
Current temperature: -10F  
Windchill factor: -39F  
### Q4 Test 3
**Input:**  
15  
32         
**Output:**  
Current temperature: 32F  
Windchill factor: 21F  
