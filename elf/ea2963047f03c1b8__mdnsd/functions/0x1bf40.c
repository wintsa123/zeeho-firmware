// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_0001bb38、FUN_0003cd9c、FUN_00033258、FUN_00019928、FUN_0003330c，使用字符串 "Service set for %##s already in the process o…"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_0001bf40
// 地址：0x1bf40
// 组件：mdnsd
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bf40(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;

  if (*(short *)(*(int *)(param_2 + 0x74c) + 8) == 0) {
    uVar1 = FUN_0001bb38(param_1,param_2 + 0x728);
    return uVar1;
  }
  if (*(char *)(param_2 + 0x3a8) == '\0') {
    uVar1 = 0xfffefffb;
  }
  else if (*(char *)(param_2 + 0x3a8) == '\x01') {
    if (DAT_0007ad18 != 0) {
      FUN_0003cd9c(3,"Service set for %##s already in the process of deregistering",
                   *(undefined4 *)(param_2 + 0x748));
    }
    *(undefined1 *)(param_2 + 8) = 0;
    uVar1 = 0;
  }
  else {
    FUN_00033258(param_1,"mDNS_DeregisterService_drt");
    piVar2 = *(int **)(param_2 + 0xc);
    FUN_00019928(param_1,param_2 + 0x728,3);
    FUN_00019928(param_1,param_2 + 0xaac,3);
    FUN_00019928(param_1,param_2 + 0x20,param_3);
    for (; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      FUN_00019928(param_1,piVar2 + 2,3);
    }
    for (uVar3 = 0; uVar3 < *(uint *)(param_2 + 0x10); uVar3 = uVar3 + 1) {
      FUN_00019928(param_1,uVar3 * 900 + *(int *)(param_2 + 0x14),param_3);
    }
    uVar1 = FUN_00019928(param_1,param_2 + 0x3a4,param_3);
    FUN_0003330c(param_1,"mDNS_DeregisterService_drt");
  }
  return uVar1;
}
