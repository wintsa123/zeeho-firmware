// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0003cd9c、mDNS_busy、mDNS_reentrancy、FUN_00011c1a、FUN_0001bf40，使用字符串 "%s: Locking Failure! mDNS_busy (%ld) != mDNS_…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00025fb4
// 地址：0x25fb4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00025fb4(int param_1,uint param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5,
                 undefined1 param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar2 = *(int *)(param_1 + 0x28) + 1;
  *(int *)(param_1 + 0x28) = iVar2;
  iVar1 = param_1;
  uVar3 = param_2;
  if (iVar2 != *(int *)(param_1 + 0x24)) {
    FUN_0003cd9c(0,"%s: Locking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "mDNSCoreBeSleepProxyServer_internal",*(int *)(param_1 + 0x24),iVar2,param_2);
    iVar1 = iVar2;
  }
  if ((param_2 == 0) && (*(int *)(param_1 + 0x2ae4) != 0)) {
    FUN_00011c1a();
    *(undefined4 *)(param_1 + 0x2ae4) = 0;
  }
  if ((*(char *)(param_1 + 0x2add) == '\x01') && (*(byte *)(param_1 + 0x2ad8) != param_2)) {
    *(undefined1 *)(param_1 + 0x2add) = 2;
    FUN_0001bf40(param_1,param_1 + 0x2ae8,param_2 != 0,0x2add,iVar1);
  }
  *(char *)(param_1 + 0x2ad8) = (char)param_2;
  *(undefined1 *)(param_1 + 0x2ad9) = param_3;
  *(undefined1 *)(param_1 + 0x2ada) = param_4;
  *(undefined1 *)(param_1 + 0x2adb) = param_5;
  *(undefined1 *)(param_1 + 0x2adc) = param_6;
  if (param_2 == 0) {
    if (*(char *)(param_1 + 0x2add) != '\0') {
      if (DAT_0007ad18 != 0) {
        FUN_0003cd9c(2,"mDNSCoreBeSleepProxyServer turning off from state %d; will wake clients");
      }
      *(undefined4 *)(param_1 + 0x25c) = *(undefined4 *)(param_1 + 0x234);
    }
  }
  else {
    if (*(int *)(param_1 + 0x2ae4) == 0) {
      iVar1 = FUN_00011c16(param_1,0);
      *(int *)(param_1 + 0x2ae4) = iVar1;
      if (iVar1 == 0) {
        FUN_0003cd9c(0,"mDNSCoreBeSleepProxyServer: Failed to allocate SPSSocket");
        goto LAB_0002605c;
      }
    }
    if (*(char *)(param_1 + 0x2add) == '\0') {
      FUN_0001c70c(param_1,param_1 + 0x2ae8,0xfffeff00);
    }
  }
LAB_0002605c:
  if (*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x28)) {
    FUN_0003cd9c(0,"%s: Unlocking Failure! mDNS_busy (%ld) != mDNS_reentrancy (%ld)",
                 "mDNSCoreBeSleepProxyServer_internal",*(int *)(param_1 + 0x24),
                 *(int *)(param_1 + 0x28),uVar3);
  }
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + -1;
  return;
}
