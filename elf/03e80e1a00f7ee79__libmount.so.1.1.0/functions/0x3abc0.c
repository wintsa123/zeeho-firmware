// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00032674、__errno_location、strncpy、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003abc0
// 地址：0x3abc0
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003abc0(int param_1,undefined4 param_2)

{
  FILE *param0;
  char *__src;
  __pid_t param2;
  int *piVar1;
  int iVar2;

  if (param_1 == 0) {
    iVar2 = -0x16;
  }
  else {
    __src = (char *)FUN_00032674(param_2);
    *(char **)(param_1 + 0x80) = __src;
    if (__src == (char *)0x0) {
      piVar1 = __errno_location();
      return -*piVar1;
    }
    strncpy((char *)(param_1 + 0xe0),__src,0x3f);
    *(undefined1 *)(param_1 + 0x11f) = 0;
    param0 = stderr;
    iVar2 = 0;
    if ((DAT_00058af4 & 4) != 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"loopdev","CXT");
      FUN_00038f9c(param_1,"set backing file=%s",(char *)(param_1 + 0xe0));
      return 0;
    }
  }
  return iVar2;
}
