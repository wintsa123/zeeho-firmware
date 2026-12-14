// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00024400、strdup、FUN_00033134，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_000249e0
// 地址：0x249e0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_000249e0(char *param_1,undefined4 *param_2)

{
  FILE *pFVar1;
  char *__path;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  char *__s;
  __pid_t _Var5;
  size_t sVar6;
  char *__s2;
  char acStack_1028 [4100];

  pFVar1 = stderr;
  if ((param_1 == (char *)0x0) || (*param_1 != '/')) {
    return -0x16;
  }
  if (DAT_00058808 << 0x17 < 0) {
    _Var5 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
    FUN_00024400("moving to %s parent",param_1);
  }
  __path = strdup(param_1);
  if (__path == (char *)0x0) {
    return -0xc;
  }
  __s = (char *)0x0;
  if ((__path[1] != '\0') && (__s = (char *)FUN_00033134(), __s == (char *)0x0)) {
LAB_00024aee:
    iVar2 = -0x16;
    goto LAB_00024aa6;
  }
  if (*__path == '\0') {
    __s2 = "/";
    iVar2 = chdir("/");
    if (iVar2 != -1) goto LAB_00024a38;
LAB_00024a96:
    pFVar1 = stderr;
    if (DAT_00058808 << 0x17 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
      FUN_00024400("failed to chdir to %s: %m",__s2);
    }
  }
  else {
    iVar2 = chdir(__path);
    __s2 = __path;
    if (iVar2 == -1) goto LAB_00024a96;
LAB_00024a38:
    pcVar3 = getcwd(acStack_1028,0x1000);
    pFVar1 = stderr;
    if (pcVar3 != (char *)0x0) {
      iVar2 = strcmp(acStack_1028,__s2);
      pFVar1 = stderr;
      if (iVar2 == 0) {
        if (DAT_00058808 << 0x16 < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","CXT");
          FUN_00024400("current directory moved to %s [last_component=\'%s\']",__s2,__s);
        }
        iVar2 = 0;
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = __path;
          if ((__s == (char *)0x0) || (*__s == '\0')) {
            __path[0] = '.';
            __path[1] = '\0';
            return 0;
          }
          sVar6 = strlen(__s);
          memmove(__path,__s,sVar6 + 1);
          return 0;
        }
        goto LAB_00024aa6;
      }
      if (DAT_00058808 << 0x17 < 0) {
        iVar2 = -0x16;
        _Var5 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
        FUN_00024400("unexpected chdir (expected=%s, cwd=%s)",__s2,acStack_1028);
        goto LAB_00024aa6;
      }
      goto LAB_00024aee;
    }
    if (DAT_00058808 << 0x17 < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"libmount","UTILS");
      FUN_00024400("failed to obtain current directory: %m");
    }
  }
  piVar4 = __errno_location();
  iVar2 = -*piVar4;
LAB_00024aa6:
  free(__path);
  return iVar2;
}
