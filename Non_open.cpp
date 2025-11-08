
BOOL SetImmunity(char *FilePath, char *FileName){
     char file [2048] = { 0 };
     strncpy(file, FilePath, strlen (FilePath));
     strat (file, FileName);
     BOOL bRet = CreateDirectory (file, NULL);
     if (bRet){
         strcat(file, "\\anti...\\");
         bRet = CreateDirectory (file, NULL);
         if (bRet){
             SetFileAttributes(file, FILE_ATTRIBUTE_HIDDEN);
             return TRUE;
        }
     }
     return FALSE;
}

void ClearImmunity(char *FilePath, char
char file [2048] = f 0 };
strncpy(file, FilePath, strlen(FileP
strat (file, FileName) ;
strcat(file, "(lanti...(1");
RemoveDirectory(file);
ZeroMemory (file, MAX_PATH) ; strncpy(file, FilePath, strlen (FileP
strat (file, FileName) ;
RemoveDirectory (file);
｝
int main (int argc, char * argv[])
｛
char *Fuck［4］ = ｛“你"，“好"
，"世”，"
int FuckLen = sizeof(Fuck) / sizeof(
TCHAR Destop [MAX_PATHI ;
SHGetSpecialFolderPath(NULL, Destop,
for (int x = 0; x < FuckLen; x++)
｛
SetImmunity"c://", Fuck[x]);
// ClearImmunity("c://", Fuck[x])
}
system ("pause");
return 0;