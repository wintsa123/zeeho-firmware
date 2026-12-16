// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c4434、FUN_00020a34、d、FUN_000c8de6、FUN_0003fb4c，使用字符串 "UNKNOWN"，并访问全局量 DAT_0014fb54，根据条件分支处理。
// 名称：FUN_000caca2
// 地址：0xcaca2
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000caca2(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  char *pcVar16;
  code *pcVar17;
  int iVar18;
  byte *pbVar19;
  undefined1 auStack_d0 [4];
  undefined2 local_cc;
  undefined4 local_c0;

  uVar1 = *(undefined1 *)(param_1 + 0xdd);
  uVar2 = *(undefined1 *)(param_1 + 0xe7);
  uVar3 = *(undefined1 *)(param_1 + 0xdc);
  uVar4 = *(undefined1 *)(param_1 + 0xde);
  uVar5 = *(undefined1 *)(param_1 + 0xe0);
  uVar6 = *(undefined1 *)(param_1 + 0xe1);
  uVar7 = *(undefined1 *)(param_1 + 0xdf);
  uVar8 = *(undefined1 *)(param_1 + 0xe2);
  uVar9 = *(undefined1 *)(param_1 + 0xe3);
  uVar10 = *(undefined1 *)(param_1 + 0xe5);
  uVar11 = *(undefined1 *)(param_1 + 0xe4);
  uVar12 = *(undefined1 *)(param_1 + 0xe6);
  uVar13 = FUN_000c4434(param_2);
  if (*(uint *)(param_1 + 0x1c0) < 10) {
    pcVar16 = *(char **)(&DAT_0014fb54 + *(uint *)(param_1 + 0x1c0) * 4);
  }
  else {
    pcVar16 = "UNKNOWN";
  }
  FUN_00020a34(param_1,2,
               "Request to deauthenticate - bssid=%02x:%02x:%02x:%02x:%02x:%02x pending_bssid=%02x:%02x:%02x:%02x:%02x:%02x reason=%d (%s) state=%s"
               ,uVar3,uVar1,uVar4,uVar7,uVar5,uVar6,uVar8,uVar9,uVar11,uVar10,uVar12,uVar2,param_2,
               uVar13,pcVar16);
  iVar14 = FUN_000c8de6(param_1 + 0xe2);
  if ((iVar14 != 0) || (iVar14 = 0, iVar18 = param_1 + 0xe2, 1 < *(int *)(param_1 + 0x1c0) - 4U)) {
    iVar18 = param_1 + 0xdc;
    iVar15 = FUN_000c8de6(iVar18);
    iVar14 = 0;
    if (iVar15 != 0) {
      if (*(int *)(param_1 + 0x1c0) == 5) {
        iVar14 = 1;
      }
      else {
        iVar14 = 0;
        iVar18 = iVar14;
      }
    }
  }
  pbVar19 = (byte *)(param_1 + 0x1060);
  if ((((int)((uint)*pbVar19 << 0x1e) < 0) &&
      (pcVar17 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x290), pcVar17 != (code *)0x0)) &&
     (iVar15 = (*pcVar17)(*(undefined4 *)(param_1 + 0x128),param_1 + 0xb4,0), iVar15 == 0)) {
    *pbVar19 = *pbVar19 & 0xfd;
  }
  FUN_0003fb4c(*(undefined4 *)(param_1 + 0x1b0));
  if (iVar18 != 0) {
    pcVar17 = *(code **)(*(int *)(param_1 + 0x1a8) + 0x24);
    if (pcVar17 != (code *)0x0) {
      (*pcVar17)(*(undefined4 *)(param_1 + 0x128),iVar18,param_2);
    }
    memset(auStack_d0,0,0xa8);
    local_cc = (undefined2)param_2;
    local_c0 = 1;
    FUN_000d2318(param_1,0xb,auStack_d0);
    if (iVar14 == 0) goto LAB_000caddc;
  }
  iVar18 = 0;
LAB_000caddc:
  FUN_000cac80(param_1);
  FUN_000c9adc(param_1,iVar18);
  iVar14 = *(int *)(param_1 + 0xf4);
  FUN_000d0500(param_1);
  FUN_00042fc2(*(undefined4 *)(param_1 + 0x1b0),0);
  FUN_00083b80(*(undefined4 *)(param_1 + 0x1b8),0);
  if (iVar14 != *(int *)(param_1 + 0xf4)) {
    FUN_0001e00a(param_1);
  }
  FUN_00023bf8(param_1);
  FUN_00023c44(param_1);
  FUN_000257a0(&LAB_000cae44_1,param_1,0);
  return;
}
