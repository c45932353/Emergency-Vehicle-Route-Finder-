# Emergency Vehicle Route Finder

A beginner-friendly Python project that finds a route for an emergency
vehicle (such as an ambulance or fire engine) through a network of
connected locations.

## Project Overview

The road network is represented as a **graph**:

-   **Vertices (nodes):** locations, hospitals, junctions, or areas.
-   **Edges:** roads connecting two locations.
-   **Queue:** stores locations waiting to be explored during
    Breadth-First Search (BFS).
-   **BFS:** finds a route with the fewest road segments when all roads
    have equal cost.
-   **DFS:** explores one possible route deeply before backtracking.

> Note: BFS finds the shortest route by number of edges only when all
> edges have equal cost. For real traffic-aware routing with different
> road distances or travel times, an algorithm such as Dijkstra's
> algorithm or A\* is more appropriate.

## Objectives

1.  Represent a road network using a graph.
2.  Find a route between a starting location and a destination.
3.  Demonstrate BFS, DFS, and queue operations.
4.  Compare the routes produced by BFS and DFS.
5.  Provide a simple foundation for future emergency-routing features.

## Concepts Used

  Concept       Purpose
  ------------- -------------------------------------------------------
  Graph         Represents locations and connecting roads
  BFS           Searches level by level to find the fewest-edge route
  DFS           Explores a path deeply before backtracking
  Queue         Maintains the BFS exploration order
  Visited set   Prevents repeatedly exploring the same location
  Parent map    Reconstructs the route from destination to start

## How the Algorithms Work

### Breadth-First Search (BFS)

1.  Add the starting location to a queue.
2.  Remove the first location from the queue.
3.  Check its connected locations.
4.  Add each unvisited connected location to the queue.
5.  Store its parent so the final route can be reconstructed.
6.  Continue until the destination is found or the queue becomes empty.

### Depth-First Search (DFS)

1.  Start at the selected location.
2.  Visit an unvisited connected location.
3.  Continue deeper until no unvisited neighbour remains.
4.  Backtrack and explore another path.
5.  Stop when the destination is found or all reachable locations are
    explored.

## Example Road Network

The following is an illustrative network. Replace these locations with
the locations used in your program.

``` text
          A
        /   \
       B     C
      / \     \
     D   E --- F
          \   /
            H
```

Example input:

-   Start: `A`
-   Destination: `H`

The exact route depends on the graph connections and neighbour order in
the code.

## Requirements

-   Python 3.x
-   No external libraries are required if the project uses only Python's
    built-in data structures.

## How to Run

1.  Install Python 3.
2.  Save the project code in a file, for example `main.py`.
3.  Open a terminal in the project folder.
4.  Run:

``` bash
python main.py
```

5.  Enter or select the starting and destination locations if your
    program asks for them.

## Expected Output

Your program should display:

-   The selected starting location.
-   The destination location.
-   The route found by BFS.
-   The route found by DFS.
-   A message if no route is available.

The exact output depends on your implementation.

## Limitations

-   This basic version may treat every road as having equal cost.
-   It may not include live traffic, road closures, or emergency-service
    priorities.
-   BFS does not necessarily find the fastest route when roads have
    different distances or travel times.
-   The example network is for learning and demonstration, not for real
    emergency dispatch.

## Future Improvements

-   Add road distance and estimated travel time.
-   Use Dijkstra's algorithm or A\* to find the lowest-cost route.
-   Add live traffic and road-closure information.
-   Display the road network on a map.
-   Add separate ambulance, fire brigade, and police vehicle options.
-   Build a graphical user interface.

## Conclusion

The Emergency Vehicle Route Finder demonstrates how graph traversal
algorithms can be used to search a road network. BFS, DFS, and queues
provide the core concepts for understanding route finding and can be
extended into a more advanced navigation system.

## Author

**Name:** Add your name\
**Course/Branch:** Add your course and branch\
**College:** Add your college name
