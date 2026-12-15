// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 getpid、fprintf、FUN_00034140、FUN_00034574、FUN_0002a2e0，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a8，根据条件分支处理。
// 名称：FUN_00034f18
// 地址：0x34f18
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

DIR * FUN_00034f18(int param_1,int param_2)

{
  FILE *param0;
  int iVar1;
  DIR *__dirp;
  __pid_t param2;

  param0 = stderr;
  if (param_2 == 0) {
    if (*(int *)(param_1 + 4) == 0) {
      return (DIR *)0x0;
    }
    if (DAT_0004f8a8 << 0x1d < 0) {
      param2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",param2,"ulpath","CXT");
      FUN_00034140(param_1,"duplicate dir path");
    }
    iVar1 = FUN_00034574(param_1);
    if (iVar1 < 0) {
      return (DIR *)0x0;
    }
    iVar1 = FUN_0002a2e0(iVar1,3);
  }
  else {
    iVar1 = FUN_00034b9c(param_1,0x80000,param_2);
  }
  if (iVar1 < 0) {
    return (DIR *)0x0;
  }
  __dirp = fdopendir(iVar1);
  if (__dirp == (DIR *)0x0) {
    close(iVar1);
  }
  else if (param_2 == 0) {
    rewinddir(__dirp);
    return __dirp;
  }
  return __dirp;
}
