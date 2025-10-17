# Kruskal algorithm for minimum spanning tree
Project for Applied Algorithms

### Problem
Write a program that finds the cheapest way to connect a group of buildings given the cost to connect multiple pairs of buildings. There will always be at least one subset of connections that will connect all buildings.

### Input
The input consists of one or more data sets, followed by a final line containing a single zero.

Each data set begins with a line containing a single integer n (1 < n < 27), which represents the number of buildings on campus. The buildings are labeled with the first n letters in the English alphabet, capitalized. The next n – 1 lines list potential connections for the first n – 1 buildings in alphabetical order. (There is no line for the last building.) Connections always go both ways.

Each line for a given building starts with the building label followed by a number, k (0 ≤ k ≤ 15), which represents the number of potential connections from this building to buildings with labels later in the alphabet. If k is greater than 0, the line continues with data for each of the k connections. The data for each connection is the building label for the other end of the connection followed by the cost of the connection. Costs will be positive integers less than 100,000. All data fields in the line are separated by single blanks. There will never be more than one potential connection between two buildings.

### Output
For each case, the program will output a single integer that represents the minimum cost needed to connect all buildings in the university.
