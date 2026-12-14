// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 getpid、fprintf、FUN_00038f9c、snprintf、FUN_00039d14，使用字符串 "%d: %s: %8s:"，并访问全局量 DAT_00058af4，根据条件分支处理。
// 名称：FUN_0003a144
// 地址：0x3a144
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0003a144(int param_1)

{
  FILE *pFVar1;
  undefined4 uVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  char acStack_30 [20];

  pFVar1 = stderr;
  if (param_1 == 0) {
    uVar2 = 0xffffffea;
  }
  else {
    if (-1 < (int)((uint)*(byte *)(param_1 + 0x1ac) << 0x1f)) {
      iVar7 = param_1 + 400;
      if (DAT_00058af4 << 0x1c < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
        FUN_00038f9c(iVar7,&DAT_00046a10);
        uVar5 = *(uint *)(param_1 + 0x1b0);
        pFVar1 = stderr;
      }
      else {
        uVar5 = *(uint *)(param_1 + 0x1b0);
      }
      stderr = pFVar1;
      if ((uVar5 & 2) == 0) {
        iVar6 = 0;
        if ((int)((uint)*(byte *)(param_1 + 0x1ac) << 0x1e) < 0) {
          if (DAT_00058af4 << 0x1c < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
            FUN_00038f9c(iVar7,"next: default check");
          }
          iVar4 = *(int *)(param_1 + 0x198) + 1;
          *(int *)(param_1 + 0x198) = iVar4;
          if (iVar4 < 8) {
            do {
              snprintf(acStack_30,0x10,"loop%d",iVar4);
              iVar4 = FUN_00039d14(param_1,acStack_30);
              if (iVar4 == 0) {
                return 0;
              }
              iVar4 = *(int *)(param_1 + 0x198) + 1;
              *(int *)(param_1 + 0x198) = iVar4;
            } while (iVar4 < 8);
          }
          *(byte *)(param_1 + 0x1ac) = *(byte *)(param_1 + 0x1ac) & 0xfd;
        }
        pFVar1 = stderr;
        if (*(int *)(param_1 + 0x19c) == 0) {
          if (DAT_00058af4 << 0x1c < 0) {
            _Var3 = getpid();
            fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"loopdev","ITER");
            FUN_00038f9c(iVar7,"next: scanning /dev");
          }
          if (*(int *)(param_1 + 0x98) << 0x18 < 0) {
            iVar7 = FUN_00039120("/dev/loop",param_1 + 0x19c,0);
          }
          else {
            iVar7 = FUN_00039120(&DAT_00043b90,param_1 + 0x19c,1);
          }
          *(int *)(param_1 + 0x1a0) = iVar7;
        }
        else {
          iVar7 = *(int *)(param_1 + 0x1a0);
          iVar6 = *(int *)(param_1 + 0x198) + 1;
        }
        *(int *)(param_1 + 0x198) = iVar6;
        if (iVar6 < iVar7) {
          do {
            snprintf(acStack_30,0x10,"loop%d",*(int *)(*(int *)(param_1 + 0x19c) + iVar6 * 4));
            iVar7 = FUN_00039d14(param_1,acStack_30);
            if (iVar7 == 0) {
              return 0;
            }
            iVar6 = *(int *)(param_1 + 0x198) + 1;
            *(int *)(param_1 + 0x198) = iVar6;
          } while (iVar6 < *(int *)(param_1 + 0x1a0));
        }
      }
      else {
        if ((*(uint *)(param_1 + 0x98) & 0x60) == 0x40) {
          iVar7 = FUN_00039e80(param_1);
        }
        else {
          iVar7 = FUN_00039ff0();
        }
        if (iVar7 == 0) {
          return 0;
        }
      }
      FUN_000398f0(param_1);
      return 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}
