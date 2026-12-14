// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_000194b0、FUN_00032674、strcmp，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_000197a8
// 地址：0x197a8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

char * FUN_000197a8(char *param_1,int param_2)

{
  FILE *param0;
  char *__s2;
  int iVar1;
  __pid_t param2;
  char *__ptr;

  param0 = stderr;
  if (DAT_00058808 << 0x1d < 0) {
    param2 = getpid();
    fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CACHE");
    FUN_000194b0(param_2,"canonicalize path %s",param_1);
  }
  __s2 = (char *)FUN_00032674(param_1);
  if (__s2 == (char *)0x0 || param_2 == 0) {
    return __s2;
  }
  iVar1 = strcmp(param_1,__s2);
  if (iVar1 == 0) {
    iVar1 = FUN_0001957c(param_2,__s2,__s2,4);
    if (iVar1 == 0) {
      return __s2;
    }
LAB_00019800:
    free(__s2);
  }
  else {
    __ptr = strdup(param_1);
    if (__ptr != (char *)0x0) {
      iVar1 = FUN_0001957c(param_2,__ptr,__s2,4);
      if (iVar1 == 0) {
        return __s2;
      }
      if (__s2 == __ptr) goto LAB_00019800;
    }
    free(__s2);
    free(__ptr);
  }
  return (char *)0x0;
}
