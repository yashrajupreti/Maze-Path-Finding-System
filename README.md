# Maze Pathfinding System using DFS & Backtracking

A C++ based Maze Pathfinding System that uses **Depth First Search
(DFS)** and **Backtracking** to find a valid path from the starting
position to the destination in a user-defined maze.

The program dynamically accepts maze dimensions and input, identifies
walls and valid paths, and displays the successful route with its
coordinates and path length.

## Project Overview

This project demonstrates how graph traversal algorithms can solve
maze-based problems using recursion and backtracking.

The maze is represented using a 2D vector:

-   `0` = Open path
-   `1` = Wall
-   `S` = Starting position
-   `E` = Destination
-   `*` = Successful path

**Starting Position:** `(0, 0)`

**Destination:** `(n-1, m-1)`

## Technologies Used

-   C++
-   STL (Standard Template Library)
-   2D Vectors
-   Recursion
-   Depth First Search (DFS)
-   Backtracking

## Algorithm & Approach

The project uses **DFS with Backtracking** to explore possible routes
through the maze.

The algorithm explores four directions in the following order:

1.  Up
2.  Right
3.  Down
4.  Left

### Working Steps

1.  Start DFS from position `(0, 0)`.
2.  Check whether the current position is within the maze boundaries.
3.  Reject the position if it is a wall or has already been visited.
4.  Mark the current cell as visited.
5.  Store its coordinates in the path vector.
6.  Check whether the destination has been reached.
7.  Recursively explore all four possible directions.
8.  If all directions fail, remove the current position from the path
    using `pop_back()` (Backtracking).
9.  Continue until a valid path is found or all reachable cells have
    been explored.

## Data Structures Used

  Data Structure                 Purpose
  ------------------------------ ----------------------------
  `vector<vector<char>> grid`    Stores the maze
  `vector<vector<bool>> vis`     Tracks visited cells
  `vector<pair<int,int>> path`   Stores the successful path
  Recursion                      Explores possible routes

### Important Functions

**1. `dfs()`**

The core function responsible for maze traversal.

It checks boundaries, walls and visited cells, explores four directions
recursively, and uses backtracking when a route fails.

**2. `displayMaze()`**

Creates a copy of the original maze and marks the successful route using
`*`, while displaying `S` and `E` for the start and destination.

**3. `main()`**

Handles user input, validates maze dimensions and cells, initializes
data structures, calls DFS and displays the final result.

## Sample Input

``` text
4 4

0 0 1 0
1 0 1 0
0 0 0 0
0 1 1 0
```

## Sample Output

``` text
Original Maze:

0 0 1 0
1 0 1 0
0 0 0 0
0 1 1 0

Path Found!

Solved Maze:

S * 1 0
1 * 1 0
0 * * *
0 1 1 E

Path Length: 6

Path Coordinates:

(0,0) -> (0,1) -> (1,1) ->
(2,1) -> (2,2) -> (2,3) ->
(3,3) -> DESTINATION
```

## Complexity Analysis

Let: - `n` = Number of rows - `m` = Number of columns

**Time Complexity:**

`O(n × m)`

Each cell is visited at most once, and each cell checks four possible
directions.

**Space Complexity:**

`O(n × m)`

Space is required for the visited matrix, path storage and recursive
call stack.

## Key Concepts Learned

-   Graph traversal using DFS
-   Recursive problem solving
-   Backtracking
-   2D vector manipulation
-   Coordinate-based navigation
-   Visited-state tracking
-   Dynamic memory allocation using STL
-   Input validation

## Future Improvements

-   Implement BFS to find the shortest path.
-   Add a graphical representation of the maze.
-   Allow users to choose custom starting and ending positions.
-   Support multiple possible paths.
-   Develop an interactive maze-solving game.

## Author

**Yash Raj**

C++ \| Data Structures & Algorithms \| Problem Solving

------------------------------------------------------------------------

*This project was developed as part of my journey in learning Data
Structures and Algorithms using C++.*

**Note:** This DFS implementation finds a valid path, but it does not
guarantee the shortest path. BFS can be implemented as a future
improvement for shortest-path finding in an unweighted maze.
