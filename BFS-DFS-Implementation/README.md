# BFS and DFS Graph Traversal in C++

## 1. Project Overview

This project demonstrates two graph traversal algorithms:

- **Breadth-First Search (BFS):** visits vertices level by level, exploring a vertex's immediate neighbours before moving farther away.
- **Depth-First Search (DFS):** explores one path as far as possible before backtracking to explore other paths.

The program allows the user to enter a graph, choose a starting vertex, and view both traversal results.

## 2. Objectives

1. Understand how BFS and DFS traverse a graph.
2. Represent a graph using an adjacency list.
3. Implement BFS using a queue.
4. Implement DFS using recursion.
5. Compare the time and space complexity of the two algorithms.

## 3. Algorithms (Pseudocode)

### A. Breadth-First Search (BFS)

```text
BFS(Graph, Start):
    Create an empty queue Q
    Create a visited array and mark all vertices unvisited

    Mark Start as visited
    Enqueue Start into Q

    WHILE Q is not empty:
        Current = Dequeue Q
        Visit/print Current

        FOR each Neighbour of Current:
            IF Neighbour is not visited:
                Mark Neighbour as visited
                Enqueue Neighbour into Q
```

### B. Depth-First Search (DFS)

```text
DFS(Graph, Vertex):
    Mark Vertex as visited
    Visit/print Vertex

    FOR each Neighbour of Vertex:
        IF Neighbour is not visited:
            DFS(Graph, Neighbour)
```

## 4. Data Structures Used

| Data structure | Purpose |
|---|---|
| Adjacency list (`vector<vector<int>>`) | Stores the neighbours connected to each vertex. |
| Queue (`queue<int>`) | Supports BFS by processing the earliest discovered vertex first (FIFO). |
| Visited array (`vector<bool>`) | Prevents a vertex from being visited repeatedly. |
| Recursion / call stack | Supports DFS by exploring a path before backtracking. |

## 5. How to Compile and Run

You need a C++ compiler such as `g++`.

### Linux / macOS

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o graph_traversal
./graph_traversal
```

### Windows (MinGW)

```bash
g++ -std=c++17 -Wall -Wextra -pedantic main.cpp -o graph_traversal.exe
graph_traversal.exe
```

## 6. Sample Input

The sample graph has six vertices and five undirected edges:

```text
6
5
1 2
1 3
2 4
2 5
3 6
1
```

This represents the following connections:

- Vertex 1 is connected to vertices 2 and 3.
- Vertex 2 is connected to vertices 4 and 5.
- Vertex 3 is connected to vertex 6.

## 7. Sample Output

```text
BFS and DFS Graph Traversal
---------------------------
Enter number of vertices (1 or more): 6
Enter number of edges: 5
Enter each edge as two vertex numbers (u v).
Vertices must be numbered from 1 to 6.
Edge 1: 1 2
Edge 2: 1 3
Edge 3: 2 4
Edge 4: 2 5
Edge 5: 3 6
Enter starting vertex: 1

Traversal results (starting from vertex 1):
BFS Traversal: 1 2 3 4 5 6
DFS Traversal: 1 2 4 5 3 6

Note: Only vertices reachable from the starting vertex are visited.
The graph is undirected. Traversal order depends on edge input order.
```

## 8. Complexity Analysis

Let:

- `V` = number of vertices.
- `E` = number of edges.

| Algorithm | Time complexity | Auxiliary space complexity |
|---|---|---|
| BFS | `O(V + E)` | `O(V)` |
| DFS | `O(V + E)` | `O(V)` |

Both algorithms use an adjacency-list representation. The visited array and traversal data structures require space proportional to the number of vertices.

## 9. Assumptions and Limitations

- The graph is undirected.
- Vertices are numbered from `1` to `V`.
- The program starts traversal from the vertex entered by the user.
- If the graph is disconnected, the program visits only vertices reachable from the selected starting vertex.
- The order of traversal depends on the order in which edges are entered.

## 10. Technologies

- Language: C++
- Standard: C++17
- Graph representation: Adjacency list

## 11. Author

Add your name and course details here before submission.
