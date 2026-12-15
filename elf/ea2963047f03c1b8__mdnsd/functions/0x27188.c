// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 FUN_00033258、FUN_0003cd9c、FUN_00025fb4、FUN_0001418c、FUN_0002cff4，使用字符串 "mDNS_StartExit"，并访问全局量 DAT_0007ad18，根据条件分支处理。
// 名称：FUN_00027188
// 地址：0x27188
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00027188(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;

  FUN_00033258(param_1,"mDNS_StartExit",param_3,param_4,param_1,param_2);
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_StartExit");
  }
  iVar5 = DAT_0006414c * 5 + *(int *)(param_1 + 0x234);
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  *(int *)(param_1 + 0x240) = iVar5;
  FUN_00025fb4(param_1,0,0,0,0,0);
  FUN_0001418c(param_1);
  while (*(int *)(param_1 + 0x292c) != 0) {
    FUN_0002cff4(param_1,*(int *)(param_1 + 0x292c) + 0x4c);
  }
  for (piVar6 = (int *)DAT_0007aca4; piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    while (puVar4 = (undefined4 *)piVar6[0x396], puVar4 != (undefined4 *)0x0) {
      piVar6[0x396] = *puVar4;
      FUN_00019928(param_1,puVar4 + 1,0);
    }
  }
  FUN_00019fcc(param_1);
  while (iVar5 = *(int *)(param_1 + 0x29ec), iVar5 != 0) {
    FUN_0002a944(param_1,iVar5);
    *(undefined4 *)(iVar5 + 0x20) = 0;
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined2 *)(iVar5 + 0x28) = 0;
    *(undefined2 *)(iVar5 + 0x38) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
    *(undefined4 *)(iVar5 + 0x30) = 0;
  }
  iVar5 = *(int *)(param_1 + 0x2170);
  if (iVar5 != 0) {
    uVar2 = FUN_00034170(iVar5 + 4,*(int *)(iVar5 + 0x24) + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_StartExit: ERROR m->CurrentRecord already set %s",uVar2);
  }
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_StartExit: Deregistering duplicate resource records");
  }
  FUN_0001b538(param_1,*(undefined4 *)(param_1 + 0x2168));
  if (DAT_0007ad18 != 0) {
    FUN_0003cd9c(3,"mDNS_StartExit: Deregistering resource records");
  }
  FUN_0001b538(param_1,*(undefined4 *)(param_1 + 0x2164));
  if (*(int *)(param_1 + 0x254) - *(int *)(param_1 + 0x234) < DAT_0006414c) {
    *(int *)(param_1 + 0x254) = *(int *)(param_1 + 0x234);
    *(undefined4 *)(param_1 + 0x244) = 0;
  }
  if (*(int *)(param_1 + 0x2164) == 0) {
    if (DAT_0007ad18 == 0) goto LAB_00027282;
    pcVar3 = "mDNS_StartExit: No deregistering records remain";
  }
  else {
    if (DAT_0007ad18 == 0) goto LAB_00027282;
    pcVar3 = "mDNS_StartExit: Sending final record deregistrations";
  }
  FUN_0003cd9c(3,pcVar3);
LAB_00027282:
  for (piVar6 = *(int **)(param_1 + 0x2168); piVar6 != (int *)0x0; piVar6 = (int *)*piVar6) {
    uVar1 = *(undefined1 *)(piVar6 + 1);
    uVar2 = FUN_00034170(piVar6 + 1,piVar6[9] + 4,param_1 + 0x2f);
    FUN_0003cd9c(0,"mDNS_StartExit: Should not still have Duplicate Records remaining: %02X %s",
                 uVar1,uVar2);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_0001d5f0(param_1);
  }
  FUN_0003330c(param_1,"mDNS_StartExit");
  if (DAT_0007ad18 == 0) {
    return;
  }
  FUN_0003cd9c(3,"mDNS_StartExit: done");
  return;
}
