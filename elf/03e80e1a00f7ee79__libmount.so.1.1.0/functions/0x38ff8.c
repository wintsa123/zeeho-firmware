// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_0003fba4、getpid、fprintf、FUN_00038f9c、FUN_0003eff4，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_00038ff8
// 地址：0x38ff8
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_00038ff8(char *param_1)

{
  FILE *pFVar1;
  __pid_t _Var2;
  int iVar3;
  longlong lVar4;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) || (*(int *)(param_1 + 0x98) << 0x1a < 0)) {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0xa0);
  if (iVar3 == 0) {
    lVar4 = FUN_0003fba4();
    pFVar1 = stderr;
    if (lVar4 == 0) {
      if (-1 < DAT_00058af4 << 0x1d) {
        return 0;
      }
      _Var2 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
      FUN_00038f9c(param_1,"sysfs: failed devname to devno");
    }
    else {
      iVar3 = FUN_0003eff4((int)lVar4,(int)((ulonglong)lVar4 >> 0x20),0,0);
      *(int *)(param_1 + 0xa0) = iVar3;
      pFVar1 = stderr;
      if ((iVar3 == 0) && (DAT_00058af4 << 0x1d < 0)) {
        _Var2 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var2,"loopdev","CXT");
        FUN_00038f9c(param_1,"sysfs: init failed");
        iVar3 = *(int *)(param_1 + 0xa0);
      }
    }
  }
  return iVar3;
}
