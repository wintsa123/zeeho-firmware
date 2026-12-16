// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00030adc、ioctl、getpid、fprintf、FUN_0003034c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_0004f8a4，根据条件分支处理。
// 名称：FUN_00032dd0
// 地址：0x32dd0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00032dd0(undefined4 param_1)

{
  FILE *param0;
  int iVar1;
  __pid_t _Var2;
  int *piVar3;

  iVar1 = FUN_00030adc();
  if (iVar1 < 0) {
    iVar1 = -0x16;
  }
  else {
    iVar1 = ioctl(iVar1,0x4c01,0);
    param0 = stderr;
    if (iVar1 < 0) {
      if ((int)(DAT_0004f8a4 << 0x1d) < 0) {
        _Var2 = getpid();
        fprintf(param0,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
        FUN_0003034c(param_1,"LOOP_CLR_FD failed: %m");
      }
      piVar3 = __errno_location();
      return -*piVar3;
    }
    iVar1 = 0;
    if ((DAT_0004f8a4 & 4) != 0) {
      _Var2 = getpid();
      fprintf(param0,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_0003034c(param_1,"device removed");
      return 0;
    }
  }
  return iVar1;
}
