// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003972c、ioctl、__errno_location、getpid、fprintf，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003af80
// 地址：0x3af80
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003af80(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int *piVar4;

  iVar2 = FUN_0003972c();
  if (iVar2 < 0) {
    iVar2 = -0x16;
  }
  else {
    iVar2 = ioctl(iVar2,0x4c09,param_3);
    pFVar1 = stderr;
    if (iVar2 < 0) {
      piVar4 = __errno_location();
      pFVar1 = stderr;
      iVar2 = -*piVar4;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"LOOP_SET_BLOCK_SIZE failed: %m");
      }
    }
    else {
      iVar2 = 0;
      if ((DAT_00058af4 & 4) != 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"logical block size set");
        return 0;
      }
    }
  }
  return iVar2;
}
