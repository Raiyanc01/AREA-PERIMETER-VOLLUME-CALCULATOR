#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#define pie 3.1416

int main() {
    int op;
    printf("\n\n\t***AREA,PERIMETER & VOLLUME CALCULATOR BY RAIYAN CHOUDHURY***\n\n");
    printf("1. Calculate area and perimeter of a rectangle.\n");
    printf("2. Calculate area of a triangle.\n");
    printf("3. Calculate area and perimeter of a circle.\n");
    printf("4. Calculate volume and surface area of a flat washer.\n");
    printf("0. Exit.\n");
    printf("\nSELECT AN OPTION: ");
    scanf("%d", &op);

    switch (op) {

    case 1: {
        float length, width;
        printf("ENTER THE LENGTH OF THE RECTANGLE: ");
        scanf("%f", &length);
        printf("ENTER THE WIDTH OF THE RECTANGLE: ");
        scanf("%f", &width);

        float perimeter = 2*(length + width);
        float area = length*width;

        printf("\nTHE PERIMETER OF THE RECTANGLE IS %.2f\n",perimeter);
        printf("THE AREA OF THE RECTANGLE IS %.2f\n",area);
        main();
        break;
    }

    case 2: {
        float base, height;
        printf("ENTER THE BASE OF THE TRIANGLE: ");
        scanf("%f",&base);
        printf("ENTER THE HEIGHT OF THE TRIANGLE: ");
        scanf("%f",&height);

        float area =0.5*base*height;
        printf("\nTHE AREA OF THE TRIANGLE IS %.2f\n", area);
        main();
        break;
    }

    case 3: {
        float r;
        printf("ENTER THE RADIUS OF THE CIRCLE: ");
        scanf("%f", &r);

        float perimeter =2*pie*r;
        float area = pie*pow(r, 2);

        printf("\nTHE PERIMETER OF THE CIRCLE IS %.2f\n",perimeter);
        printf("THE AREA OF THE CIRCLE IS %.2f\n",area);
        main();
        break;
    }

    case 4: {
        float h,d1,d2;
        printf("ENTER HEIGHT, OUTER DIAMETER (d1) & INNER DIAMETER (d2): ");
        scanf("%f %f %f",&h,&d1,&d2);

        float r1 = d1/2.0;
        float r2 = d2/2.0;

        if (r2 >= r1 || h <= 0) {
            printf("\nInvalid input! Inner diameter must be smaller than outer diameter.\n");
            break;
        }

        float volume = pie*h*(pow(r1,2)-pow(r2,2));
        float surface_area = 2*pie*(pow(r1,2)-pow(r2,2))+2*pie*h*(r1+r2);

        printf("\nTHE WASHER'S SURFACE AREA IS %.2f UNIT^2\n",surface_area);
        printf("THE WASHER'S VOLUME IS %.2f UNIT^3\n",volume);
        main();
        break;
    }
    case 0:
        exit(1);
        break;

    default:
        printf("Please select CORRECT option (1-4).\n");
        break;
    }

    return 0;
}
