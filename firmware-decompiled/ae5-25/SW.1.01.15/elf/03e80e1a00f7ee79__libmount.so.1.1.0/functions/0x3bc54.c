// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN_00038f9c、open64、ioctl，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003bc54
// 地址：0x3bc54
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

int FUN_0003bc54(int param_1)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  int iVar4;
  char acStack_38 [20];

  pFVar1 = stderr;
  if ((int)(DAT_00058af4 << 0x1d) < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
    FUN_00038f9c(param_1,"find_unused requested");
    pFVar1 = stderr;
    if ((*(uint *)(param_1 + 0x98) & 0x100) != 0) {
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"using loop-control");
      }
      goto LAB_0003bc72;
    }
    goto LAB_0003bdfc;
  }
  if (*(int *)(param_1 + 0x98) << 0x17 < 0) {
LAB_0003bc72:
    iVar2 = open64("/dev/loop-control",0x80002);
    if (iVar2 < 0) {
      *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7;
      pFVar1 = stderr;
      if ((int)(DAT_00058af4 << 0x1d) < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
        FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",0xffffffff);
        goto LAB_0003bdfc;
      }
    }
    else {
      iVar4 = ioctl(iVar2,0x4c82);
      if (iVar4 < 0) {
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7;
        close(iVar2);
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",iVar4);
LAB_0003bdfc:
          pFVar1 = stderr;
          if ((DAT_00058af4 & 4) != 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
            FUN_00038f9c(param_1,"using loop scan");
            iVar2 = FUN_000397fc(param_1,1);
            goto joined_r0x0003be38;
          }
        }
      }
      else {
        snprintf(acStack_38,0x10,"loop%d",iVar4);
        iVar4 = FUN_00039d14(param_1,acStack_38);
        *(byte *)(param_1 + 0x9c) = *(byte *)(param_1 + 0x9c) & 0xf7 | (iVar4 == 0) << 3;
        close(iVar2);
        pFVar1 = stderr;
        if ((int)(DAT_00058af4 << 0x1d) < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
          FUN_00038f9c(param_1,"find_unused by loop-control [rc=%d]",iVar4);
          if (-1 < iVar4) {
            return iVar4;
          }
          goto LAB_0003bdfc;
        }
        if (-1 < iVar4) {
          return iVar4;
        }
      }
    }
  }
  iVar2 = FUN_000397fc(param_1,1);
joined_r0x0003be38:
  if (iVar2 == 0) {
    iVar2 = FUN_0003a144(param_1);
    FUN_000398f0(param_1);
    pFVar1 = stderr;
    if ((int)(DAT_00058af4 << 0x1d) < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","CXT");
      FUN_00038f9c(param_1,"find_unused by scan [rc=%d]",iVar2);
      return iVar2;
    }
  }
  return iVar2;
}
