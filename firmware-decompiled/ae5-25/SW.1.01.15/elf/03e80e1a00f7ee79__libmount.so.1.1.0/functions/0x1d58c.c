// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_0001c5dc、strncmp、getgid，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058808，根据条件分支处理。
// 名称：FUN_0001d58c
// 地址：0x1d58c
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

void FUN_0001d58c(int *param_1,char *param_2,size_t param_3,undefined4 *param_4)

{
  FILE *param0;
  ushort **ppuVar1;
  char *__ptr;
  int iVar2;
  __gid_t _Var3;
  __pid_t param2;
  char *pcVar4;
  undefined4 local_24;

  param0 = stderr;
  if (((param_1 != (int *)0x0) && (*param_1 != 0)) && (param_3 != 0 && param_2 != (char *)0x0)) {
    if (DAT_00058808 << 0x16 < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"libmount","CXT");
      FUN_0001c5dc("fixing gid");
    }
    pcVar4 = param_2 + param_3;
    if (((param_3 == 7) && (iVar2 = strncmp(param_2,"usergid",7), iVar2 == 0)) &&
       (param_2[7] == '\0' || param_2[7] == ',')) {
      _Var3 = getgid();
      FUN_0001cccc(param_1,_Var3,param_2,pcVar4,param_4);
    }
    else {
      ppuVar1 = __ctype_b_loc();
      if (-1 < (int)((uint)(*ppuVar1)[*param_2] << 0x14)) {
        __ptr = strndup(param_2,param_3);
        if (__ptr == (char *)0x0) {
          return;
        }
        iVar2 = FUN_00025844(__ptr,&local_24);
        free(__ptr);
        if (iVar2 == 0) {
          FUN_0001cccc(param_1,local_24,param_2,pcVar4,param_4);
          return;
        }
      }
      if ((param_4 != (undefined4 *)0x0) && (*param_4 = pcVar4, param_2[param_3] == ',')) {
        *param_4 = pcVar4 + 1;
      }
    }
  }
  return;
}
