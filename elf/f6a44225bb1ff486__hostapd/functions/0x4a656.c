// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048438、FUN_000337a0、FUN_0004a338、FUN_0004a420、FUN_00047b98，使用字符串 "nl80211: Subscribe to mgmt frames with non-AP…"，并访问全局量 LAB_0004a680，根据条件分支处理。
// 名称：FUN_0004a656
// 地址：0x4a656
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0004a656(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar4;
  uint *puVar3;
  undefined4 extraout_r3;
  undefined4 uVar5;
  uint uVar6;
  undefined *puVar7;
  int iVar8;
  int *piVar9;

  iVar8 = *param_1;
  piVar9 = param_1;
  iVar1 = FUN_00048438();
  if (iVar1 != 0) {
    return -1;
  }
  FUN_000337a0(2,"nl80211: Subscribe to mgmt frames with non-AP handle %p",param_1[0x16]);
  if (*(int *)(iVar8 + 0x224) == 1) {
    puVar7 = (undefined *)0x0;
    piVar9 = (int *)0x0;
LAB_0004a680:
    FUN_0004a338(param_1,param_1[0x16],0xb0,puVar7,piVar9,0);
    param_2 = iVar1;
LAB_0004a68a:
    iVar1 = 0;
    uVar5 = 0;
    if ((*(uint *)(iVar8 + 0x90) & 0x20) == 0) goto LAB_0004a6d0;
  }
  else {
    if ((*(uint *)(iVar8 + 0x90) & 0x2000000) == 0) goto LAB_0004a68a;
    if ((*(uint *)(iVar8 + 0x90) & 0x20) == 0) {
      piVar9 = (int *)0x2;
      puVar7 = &DAT_000a17ff;
      goto LAB_0004a680;
    }
  }
  piVar9 = (int *)0x2;
  param_2 = 0;
  iVar1 = FUN_0004a338(param_1,param_1[0x16],0xb0,&DAT_000a17fc,2,0);
  iVar1 = -(uint)(iVar1 != 0);
  uVar5 = extraout_r3;
LAB_0004a6d0:
  iVar2 = FUN_0004a420(param_1,&DAT_0009db5b,2,uVar5,piVar9,param_2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db5e,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db61,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db64,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db67,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db6a,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db6d,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db70,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db73,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db76,6);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db7d,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009d9cb,1);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  else if (*(int *)(iVar8 + 0x1d4) == 0) {
    uVar6 = *(uint *)(iVar8 + 0x58) | 0x60;
    *(uint *)(iVar8 + 0x58) = uVar6;
    puVar3 = (uint *)(iVar8 + 0x5c);
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = uVar6;
      puVar3 = puVar4;
    } while (puVar4 != (uint *)(iVar8 + 0x88));
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db80,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db83,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db86,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db89,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db8c,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  iVar2 = FUN_0004a420(param_1,&DAT_0009db8f,2);
  if (iVar2 < 0) {
    iVar1 = -1;
  }
  if ((-1 < (int)((uint)*(byte *)(iVar8 + 0x240) << 0x1b)) &&
     (iVar2 = FUN_0004a420(param_1,&DAT_000a1802,2), iVar2 < 0)) {
    iVar1 = -1;
  }
  if ((*(int *)(iVar8 + 0xe8) << 0x1c < 0) &&
     (iVar8 = FUN_0004a420(param_1,&DAT_0009db92,2), iVar8 < 0)) {
    iVar1 = -1;
  }
  iVar8 = FUN_0004a420(param_1,&DAT_0009db95,2);
  if (iVar8 < 0) {
    iVar1 = -1;
  }
  iVar8 = FUN_0004a420(param_1,&DAT_0009db98,2);
  if (iVar8 < 0) {
    iVar1 = -1;
  }
  iVar8 = FUN_0004a420(param_1,&DAT_0009db9b,5);
  if (iVar8 < 0) {
    iVar1 = -1;
  }
  FUN_00047b98(param_1);
  return iVar1;
}
