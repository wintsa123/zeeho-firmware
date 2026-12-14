// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 __errno_location、FUN_0003972c、getpid、fprintf、FUN_00038f9c，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003ac68
// 地址：0x3ac68
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003ac68(int param_1)

{
  FILE *pFVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  __pid_t _Var5;
  timespec local_28;

  piVar2 = __errno_location();
  *piVar2 = 0;
  iVar3 = FUN_0003972c(param_1);
  pFVar1 = stderr;
  if (iVar3 < 0) {
    iVar3 = -*piVar2;
  }
  else {
    if ((int)(DAT_00058af4 << 0x1b) < 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"device open: OK");
    }
    while( true ) {
      iVar4 = ioctl(iVar3,0x4c04,param_1 + 0xa8);
      pFVar1 = stderr;
      if (iVar4 == 0) break;
      if (*piVar2 != 0xb) {
        iVar3 = -*piVar2;
        if ((int)(DAT_00058af4 << 0x1b) < 0) {
          _Var5 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
          FUN_00038f9c(param_1,"LOOP_SET_STATUS64 failed: %m");
          return iVar3;
        }
        return iVar3;
      }
      local_28.tv_sec = 0;
      local_28.tv_nsec = 250000000;
      nanosleep(&local_28,(timespec *)0x0);
    }
    iVar3 = 0;
    if ((DAT_00058af4 & 0x10) != 0) {
      _Var5 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var5,"loopdev","SETUP");
      FUN_00038f9c(param_1,"LOOP_SET_STATUS64: OK");
      return 0;
    }
  }
  return iVar3;
}
