// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、strcmp、FUN_0004f620、FUN_0004886c、FUN_0004b564，使用字符串 "P2P: Interface \'%s\' not found"，并访问全局量 LAB_000506f2，根据条件分支处理。
// 名称：FUN_00050598
// 地址：0x50598
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00050598(undefined4 *param_1,char *param_2,undefined4 param_3,int param_4,undefined1 param_5
                )

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  uint local_1cc;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined1 auStack_1b8 [404];

  local_1c4 = 0;
  local_1c0 = 0;
  piVar4 = *(int **)*param_1;
  param_1[0x317] = 0;
  param_1[0x330] = 0;
  param_1[0x32f] = 0;
  *(ushort *)(param_1 + 0x312) = *(ushort *)(param_1 + 0x312) & 0xfe3f;
  while( true ) {
    if (piVar4 == (int *)0x0) {
      FUN_000204c8(2,"P2P: Interface \'%s\' not found",param_2);
      return -1;
    }
    iVar1 = strcmp((char *)(piVar4 + 0x14),param_2);
    if (iVar1 == 0) break;
    piVar4 = (int *)piVar4[6];
  }
  iVar1 = piVar4[0x3d];
  if (iVar1 == 0) {
    pcVar3 = "P2P: No current SSID to use for invitation";
LAB_000506f2:
    FUN_000204c8(2,pcVar3);
    return -1;
  }
  iVar6 = *piVar4;
  local_1cc = *(uint *)(iVar1 + 700);
  *(int **)(iVar6 + 0x6c) = piVar4;
  if (local_1cc != 0) {
    iVar2 = FUN_0004f620(piVar4[5],param_3,*(undefined4 *)(iVar1 + 0x10),
                         *(undefined4 *)(iVar1 + 0x14));
    local_1cc = (uint)(iVar2 != 0);
  }
  if (*(int *)(iVar1 + 0x230) == 3) {
    piVar7 = piVar4 + 0x11;
    if (param_4 == 0) {
      param_4 = iVar6 + 0x70;
    }
    iVar2 = *(int *)(iVar1 + 0x248);
    iVar5 = 1;
  }
  else {
    if ((uint)piVar4[0x70] < 6) {
      pcVar3 = "P2P: Not associated - cannot invite to current group";
      goto LAB_000506f2;
    }
    piVar7 = piVar4 + 0x37;
    if (param_4 == 0) {
      uVar8 = FUN_0004886c(piVar4 + 0x2e1);
      if ((int)uVar8 == 0) {
        param_4 = (int)((ulonglong)uVar8 >> 0x20);
      }
    }
    if (piVar4[0x3f] == 0) {
      iVar2 = piVar4[0x41];
    }
    else {
      iVar2 = *(int *)(piVar4[0x3f] + 0x50);
    }
    iVar5 = 2;
  }
  *(undefined4 *)(piVar4[5] + 0xb7c) = 0xffffffff;
  if (*(int *)(iVar6 + 0x90) != 0) {
    return -1;
  }
  if (*(int *)(iVar6 + 0x60) == 0) {
    return -1;
  }
  iVar6 = FUN_0004b564(piVar4,param_3,param_5,iVar2);
  if (iVar6 != 0) {
    return -1;
  }
  local_1bc = 100;
  iVar6 = FUN_0004a202(piVar4,iVar2,&local_1c4,&local_1c0,iVar5 == 1,auStack_1b8,&local_1bc);
  if (iVar6 == 0) {
    FUN_0004b210(*piVar4,local_1c4);
    iVar1 = FUN_00060694(*(undefined4 *)(*piVar4 + 0x60),param_3,iVar5,piVar7,
                         *(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0x14),local_1c4,
                         param_4,local_1cc,local_1c0,0xffffffff);
    return iVar1;
  }
  return iVar6;
}
