#include <stdio.h>
#include <string.h>

#define V 7
#define MAX 100

/* Locations represented as graph vertices */
const char *locations[V] = {
    "Hospital",
    "Market",
    "School",
    "Bus Stand",
    "Police Station",
    "College",
    "Fire Station"
};

/* Adjacency matrix: 1 means a road connects two locations */
int graph[V][V] = {
    {0, 1, 1, 0, 0, 0, 0},
    {1, 0, 0, 1, 1, 0, 0},
    {1, 0, 0, 0, 0, 1, 0},
    {0, 1, 0, 0, 0, 1, 1},
    {0, 1, 0, 0, 0, 0, 1},
    {0, 0, 1, 1, 0, 0, 1},
    {0, 0, 0, 1, 1, 1, 0}
};

/* Find the vertex number for a location name */
int findLocation(const char name[]) {
    int i;

    for (i = 0; i < V; i++) {
        if (strcmp(name, locations[i]) == 0) {
            return i;
        }
    }

    return -1;
}

/* Print a route using the parent array */
void printRoute(const int parent[], int destination) {
    int route[V];
    int count = 0;
    int i;

    while (destination != -1 && count < V) {
        route[count++] = destination;
        destination = parent[destination];
    }

    printf("Route: ");
    for (i = count - 1; i >= 0; i--) {
        printf("%s", locations[route[i]]);
        if (i > 0) {
            printf(" -> ");
        }
    }

    printf("\nNumber of roads: %d\n", count - 1);
}

/* Breadth-First Search using a queue */
void BFS(int start, int end) {
    int queue[MAX];
    int front = 0;
    int rear = 0;
    int visited[V] = {0};
    int parent[V];
    int i;
    int current;

    for (i = 0; i < V; i++) {
        parent[i] = -1;
    }

    queue[rear++] = start;
    visited[start] = 1;

    while (front < rear) {
        current = queue[front++];

        if (current == end) {
            printf("\nBFS route (fewest roads):\n");
            printRoute(parent, end);
            return;
        }

        for (i = 0; i < V; i++) {
            if (graph[current][i] && !visited[i]) {
                visited[i] = 1;
                parent[i] = current;
                queue[rear++] = i;
            }
        }
    }

    printf("\nBFS: No route found.\n");
}

/* Depth-First Search using a stack */
void DFS(int start, int end) {
    int stack[MAX];
    int top = -1;
    int visited[V] = {0};
    int parent[V];
    int i;
    int current;

    for (i = 0; i < V; i++) {
        parent[i] = -1;
    }

    stack[++top] = start;
    visited[start] = 1;

    while (top != -1) {
        current = stack[top--];

        if (current == end) {
            printf("\nDFS route (one possible route):\n");
            printRoute(parent, end);
            return;
        }

        /* Reverse order makes traversal follow location list order */
        for (i = V - 1; i >= 0; i--) {
            if (graph[current][i] && !visited[i]) {
                visited[i] = 1;
                parent[i] = current;
                stack[++top] = i;
            }
        }
    }

    printf("\nDFS: No route found.\n");
}

/* Display all available locations */
void showLocations(void) {
    int i;

    printf("\nAvailable locations:\n");
    for (i = 0; i < V; i++) {
        printf("%d. %s\n", i + 1, locations[i]);
    }
}

int main(void) {
    int choice;
    int start;
    int end;
    char source[50];
    char destination[50];

    while (1) {
        printf("\n===== EMERGENCY VEHICLE ROUTE FINDER =====\n");
        printf("1. Show locations\n");
        printf("2. Find route using BFS\n");
        printf("3. Find route using DFS\n");
        printf("4. Compare BFS and DFS\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            return 1;
        }

        if (choice == 5) {
            printf("Thank you for using Emergency Vehicle Route Finder!\n");
            break;
        }

        if (choice == 1) {
            showLocations();
            continue;
        }

        if (choice < 2 || choice > 4) {
            printf("Invalid choice. Please select 1 to 5.\n");
            continue;
        }

        showLocations();

        printf("\nEnter starting location (exact spelling): ");
        scanf(" %49[^\n]", source);

        printf("Enter destination (exact spelling): ");
        scanf(" %49[^\n]", destination);

        start = findLocation(source);
        end = findLocation(destination);

        if (start == -1 || end == -1) {
            printf("Invalid location. Please use a name from the list.\n");
            continue;
        }

        if (start == end) {
            printf("You are already at the destination.\n");
            continue;
        }

        if (choice == 2 || choice == 4) {
            BFS(start, end);
        }

        if (choice == 3 || choice == 4) {
            DFS(start, end);
        }
    }

    return 0;
}
