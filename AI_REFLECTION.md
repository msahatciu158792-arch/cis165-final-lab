# AI Reflection

I used ChatGPT as an AI learning assistant for this final lab. It helped me break down the assignment requirements, review the program plan, explain how parallel arrays work, and understand how bubble sort compares neighboring names. I used the explanations to review the C++ source and the README rather than treating an AI response as proof that the program worked.

One important design decision was to keep names, IDs, and GPAs in three arrays that use the same indexes. At first I got confused on where those arrays go but than I started understanding it. I used bubble sort because it is one of the required course algorithms and is straightforward to trace. When two names need to switch places, the program swaps the matching IDs and GPAs too, so the student information stays together.

A specific check was compiling with `g++ -std=c++17 -Wall -Wextra` and comparing the generated file with the expected records. The assigned records, already-sorted records, reverse-ordered records, and a separate set of fictional records all produced the expected full records. The missing-file test also showed that the program reports an error, exits with code 1, and does not create an output file. The final assigned input was restored and run again to generate the submitted output file.

I can now explain how the program reads the three fields and why all three arrays must be swapped together. I still need to practice tracing each bubble-sort pass without looking at the code. 
