// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 printf、memset、fopen64、__errno_location、strerror，使用字符串 "\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR I…"，并访问全局量 DAT_0002812c，根据条件分支处理。
// 名称：FUN_0001284c
// 地址：0x1284c
// 组件：mm_daemon
// 反编译器：Ghidra 12.2

int * FUN_0001284c(int *param_1,int param_2,int param_3)

{
  FILE *pFVar1;
  int *piVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  char local_9c [4];
  undefined2 uStack_98;
  char acStack_96 [138];

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = param_3;
  param_1[4] = param_2;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR IN\n","mm_output.cpp","MMOutput",8);
  }
  local_9c[0] = '\0';
  local_9c[1] = '\0';
  local_9c[2] = '\0';
  local_9c[3] = '\0';
  memset(&uStack_98,0,0x86);
  if (*(int *)(param_1[3] + 0x18) == 2) {
    pFVar1 = fopen64((char *)(param_1[3] + 0x2c),"wb");
    *param_1 = (int)pFVar1;
    if (*param_1 == 0) {
      iVar5 = param_1[3];
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
             0x12,iVar5 + 0x2c,pcVar3);
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    if (*(char *)(param_1[3] + 0x14) != '\0') {
      strcat(local_9c,(char *)(param_1[3] + 0x2c));
      sVar4 = strlen(local_9c);
      builtin_strncpy(local_9c + sVar4,"_buddy",6);
      acStack_96[sVar4] = '\0';
      pFVar1 = fopen64(local_9c,"wb");
      param_1[1] = (int)pFVar1;
      if (param_1[1] == 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
               0x1d,local_9c,pcVar3);
        fclose((FILE *)*param_1);
      }
    }
    if (*(char *)(param_1[3] + 0x16) != '\0') {
      strcat(local_9c,(char *)(param_1[3] + 0x2c));
      sVar4 = strlen(local_9c);
      builtin_strncpy(local_9c + sVar4,"_GalPool",8);
      acStack_96[sVar4 + 2] = '\0';
      pFVar1 = fopen64(local_9c,"wb");
      param_1[2] = (int)pFVar1;
      if (param_1[2] == 0) {
        piVar2 = __errno_location();
        pcVar3 = strerror(*piVar2);
        printf("\x1b[31m[MMT][%s:%d] Error!\x1b[0m Open \'%s\' failed! errno: %s\n","mm_output.cpp",
               0x2a,local_9c,pcVar3);
        fclose((FILE *)*param_1);
        fclose((FILE *)param_1[1]);
      }
    }
  }
  if (DAT_0002812c != '\0') {
    printf("\x1b[36m[MMT][%s][%s:%d]\x1b[0m CONSTRUCTOR DONE\n","mm_output.cpp","MMOutput",0x32);
  }
  return param_1;
}
