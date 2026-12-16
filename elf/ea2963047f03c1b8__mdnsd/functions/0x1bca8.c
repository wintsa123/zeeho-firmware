// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、s、FUN_0001878c、mDNS_busy、mDNS_reentrancy，使用字符串 "mDNS_DeactivateNetWake_internal: NetworkInter…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001bca8
// 地址：0x1bca8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001bca8(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = *(int **)(param_1 + 0x2178);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      FUN_0003cd9c(0,
                   "mDNS_DeactivateNetWake_internal: NetworkInterfaceInfo %p not found in active list"
                   ,param_2);
      return;
    }
    if (piVar1 == (int *)param_2) break;
    piVar1 = (int *)*piVar1;
  }
  if (-1 < *(int *)(param_2 + 0x18)) {
    iVar3 = param_2;
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(2,"DeactivateNetWake for %s (%#a)",param_2 + 0x15b2,param_2 + 0x1584,param_1,
                   param_2);
    }
    iVar2 = param_2 + 0x2b0;
    FUN_0001878c(param_1,param_2 + 8);
    do {
      if (-1 < *(int *)(iVar2 + 0x10)) {
        FUN_0001878c(param_1,iVar2);
      }
      iVar2 = iVar2 + 0x2a8;
    } while (iVar2 != param_2 + 0xaa8);
    if (*(int *)(param_1 + 0x3918) != 0) {
      iVar2 = *(int *)(param_1 + 0x28) + 1;
      *(int *)(param_1 + 0x28) = iVar2;
      if (iVar2 != *(int *)(param_1 + 0x24)) {
        FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "mDNS_DeactivateNetWake_internal",*(int *)(param_1 + 0x24),iVar2,iVar3);
      }
      (**(code **)(param_1 + 0x3918))(param_1,param_2 + 8,0);
      if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
        FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                     "mDNS_DeactivateNetWake_internal",*(int *)(param_1 + 0x24),
                     *(int *)(param_1 + 0x28));
      }
      *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
    }
    *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x2c0) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xaa8) = 0;
    *(undefined4 *)(param_2 + 0x568) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xabc) = 0;
    *(undefined4 *)(param_2 + 0x810) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xad0) = 0;
    *(undefined4 *)(param_2 + 0xaec) = 0xffffffff;
    *(undefined4 *)(param_2 + 0xaf0) = *(undefined4 *)(param_1 + 0x234);
  }
  return;
}
