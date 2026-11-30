
#include <stdio.h>

int main(void)
{
    char text[100];

    scanf("%s", text);

    for (int index = 0; text[index] != '\0'; index++)
    {
        // ASCIIコードでは小文字から32を引くと大文字になる。
        if (text[index] >= 'a' && text[index] <= 'z')
        {
            text[index] -= 32;
        }
        // ASCIIコードでは大文字に32を足すと小文字になる。
        else if (text[index] >= 'A' && text[index] <= 'Z')
        {
            text[index] += 32;
        }
    }

    printf("%s", text);

    return 0;
}
