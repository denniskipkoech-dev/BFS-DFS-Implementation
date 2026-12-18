#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

// Breadth-First Search (BFS)
// Uses a queue to visit vertices level by level.
void BFS(const vector<vector<int>>& graph, int start, int vertices) {
    vector<bool> visited(vertices + 1, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Traversal: ";

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        cout << current << " ";

        for (int neighbour : graph[current]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }

    cout << '\n';
}

// Recursive helper function for Depth-First Search (DFS).
void DFSHelper(const vector<vector<int>>& graph,
               int current,
               vector<bool>& visited) {
    visited[current] = true;
    cout << current << " ";

    for (int neighbour : graph[current]) {
        if (!visited[neighbour]) {
            DFSHelper(graph, neighbour, visited);
        }
    }
}

// Depth-First Search (DFS)
// Uses recursion (the program's call stack) to explore deeply before backtracking.
void DFS(const vector<vector<int>>& graph, int start, int vertices) {
    vector<bool> visited(vertices + 1, false);

    cout << "DFS Traversal: ";
    DFSHelper(graph, start, visited);
    cout << '\n';
}

int main() {
    int vertices, edges;

    cout << "BFS and DFS Graph Traversal\n";
    cout << "---------------------------\n";

    cout << "Enter number of vertices (1 or more): ";
    if (!(cin >> vertices) || vertices < 1) {
        cerr << "Error: number of vertices must be a positive integer.\n";
        return 1;
    }

    cout << "Enter number of edges: ";
    if (!(cin >> edges) || edges < 0) {
        cerr << "Error: number of edges cannot be negative.\n";
        return 1;
    }

    vector<vector<int>> graph(vertices + 1);

    cout << "Enter each edge as two vertex numbers (u v).\n";
    cout << "Vertices must be numbered from 1 to " << vertices << ".\n";

    for (int i = 0; i < edges; ++i) {
        int u, v;
        cout << "Edge " << i + 1 << ": ";

        if (!(cin >> u >> v)) {
            cerr << "Error: invalid edge input.\n";
            return 1;
        }

        if (u < 1 || u > vertices || v < 1 || v > vertices) {
            cerr << "Error: vertex numbers must be between 1 and "
                 << vertices << ".\n";
            return 1;
        }

        // Add both directions because this program uses an undirected graph.
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    int start;
    cout << "Enter starting vertex: ";

    if (!(cin >> start) || start < 1 || start > vertices) {
        cerr << "Error: starting vertex must be between 1 and "
             << vertices << ".\n";
        return 1;
    }

    cout << "\nTraversal results (starting from vertex " << start << "):\n";
    BFS(graph, start, vertices);
    DFS(graph, start, vertices);

    cout << "\nNote: Only vertices reachable from the starting vertex are visited.\n";
    cout << "The graph is undirected. Traversal order depends on edge input order.\n";

    return 0;
}
