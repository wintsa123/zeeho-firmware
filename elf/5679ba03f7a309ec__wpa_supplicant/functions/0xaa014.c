// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046efc、cipher、FUN_00046fa0、type、FUN_000204c8，使用字符串 "Invalid group cipher (%d)."，并访问全局量 LAB_000aa03a，根据条件分支处理。
// 名称：FUN_000aa014
// 地址：0xaa014
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000aa014(int param_1,undefined1 *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  undefined1 uVar5;
  ushort uVar6;
  undefined4 *puVar8;
  undefined4 *puVar7;
  undefined4 *puVar9;
  uint uVar10;
  undefined1 *puVar11;
  bool bVar12;

  *param_2 = 0x30;
  param_2[3] = 0;
  param_2[2] = 1;
  iVar1 = FUN_00046efc(2,*(undefined4 *)(param_1 + 0x14));
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    pcVar3 = "Invalid group cipher (%d).";
    goto LAB_000aa03a;
  }
  puVar11 = param_2 + 10;
  param_2[7] = (char)iVar1;
  param_2[4] = (char)((uint)iVar1 >> 0x18);
  param_2[5] = (char)((uint)iVar1 >> 0x10);
  param_2[6] = (char)((uint)iVar1 >> 8);
  iVar1 = FUN_00046fa0(puVar11,*(undefined4 *)(param_1 + 0x38));
  if (iVar1 == 0) {
    iVar4 = *(int *)(param_1 + 0x38);
    pcVar3 = "Invalid pairwise cipher (%d).";
    goto LAB_000aa03a;
  }
  param_2[8] = (char)iVar1;
  param_2[9] = (char)((uint)iVar1 >> 8);
  bVar12 = (*(uint *)(param_1 + 0xc) & 1) != 0;
  if (bVar12) {
    puVar11[iVar1 * 4 + 2] = 0;
    puVar11[iVar1 * 4 + 3] = 0xf;
    iVar4 = iVar1 * 4 + 6;
    puVar11[iVar1 * 4 + 5] = 1;
    puVar11[iVar1 * 4 + 4] = 0xac;
  }
  else {
    iVar4 = iVar1 * 4 + 2;
  }
  puVar9 = (undefined4 *)(puVar11 + iVar4);
  uVar10 = (uint)bVar12;
  puVar2 = puVar9;
  if (*(int *)(param_1 + 0xc) << 0x1e < 0) {
    puVar2 = puVar9 + 1;
    *(undefined1 *)puVar9 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    *(undefined1 *)((int)puVar9 + 3) = 2;
  }
  puVar9 = puVar2;
  if (*(int *)(param_1 + 0xc) << 0x18 < 0) {
    puVar9 = puVar2 + 1;
    *(undefined1 *)puVar2 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar2 + 1) = 0xf;
    *(undefined1 *)((int)puVar2 + 2) = 0xac;
    *(undefined1 *)((int)puVar2 + 3) = 5;
  }
  puVar2 = puVar9;
  if (*(int *)(param_1 + 0xc) << 0x17 < 0) {
    puVar2 = puVar9 + 1;
    *(undefined1 *)puVar9 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    *(undefined1 *)((int)puVar9 + 3) = 6;
  }
  puVar9 = puVar2;
  if (*(int *)(param_1 + 0xc) << 0x15 < 0) {
    puVar9 = puVar2 + 1;
    *(undefined1 *)puVar2 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar2 + 1) = 0xf;
    *(undefined1 *)((int)puVar2 + 2) = 0xac;
    *(undefined1 *)((int)puVar2 + 3) = 8;
  }
  puVar2 = puVar9;
  if (*(int *)(param_1 + 0xc) << 0x14 < 0) {
    puVar2 = puVar9 + 1;
    *(undefined1 *)puVar9 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    *(undefined1 *)((int)puVar9 + 3) = 9;
  }
  puVar9 = puVar2;
  if (*(int *)(param_1 + 0xc) << 0xf < 0) {
    puVar9 = puVar2 + 1;
    *(undefined1 *)puVar2 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar2 + 1) = 0xf;
    *(undefined1 *)((int)puVar2 + 2) = 0xac;
    *(undefined1 *)((int)puVar2 + 3) = 0xb;
  }
  puVar2 = puVar9;
  if (*(int *)(param_1 + 0xc) << 0xe < 0) {
    puVar2 = puVar9 + 1;
    *(undefined1 *)puVar9 = 0;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    *(undefined1 *)((int)puVar9 + 3) = 0xc;
  }
  puVar9 = puVar2;
  if (*(int *)(param_1 + 0xc) << 8 < 0) {
    puVar9 = puVar2 + 1;
    *(undefined1 *)puVar2 = 0x50;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar2 + 1) = 0x6f;
    *(undefined1 *)((int)puVar2 + 2) = 0x9a;
    *(undefined1 *)((int)puVar2 + 3) = 2;
  }
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 << 0x10 < 0) {
    *(undefined1 *)puVar9 = 0x50;
    *(undefined1 *)((int)puVar9 + 1) = 0x6f;
    *(undefined1 *)((int)puVar9 + 2) = 0x9a;
    uVar10 = uVar10 + 1;
    *(undefined1 *)((int)puVar9 + 3) = 1;
    puVar9 = puVar9 + 1;
  }
  else if (uVar10 == 0) {
    pcVar3 = "Invalid key management type (%d).";
    goto LAB_000aa03a;
  }
  puVar11[iVar1 * 4 + 1] = 0;
  puVar11[iVar1 * 4] = (char)uVar10;
  uVar6 = (ushort)(*(int *)(param_1 + 0x3c) != 0);
  if (*(int *)(param_1 + 0x44) != 0) {
    uVar6 = uVar6 | 0xc;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    if (*(int *)(param_1 + 0x58) == 2) {
      uVar6 = uVar6 | 0xc0;
    }
    else {
      uVar6 = uVar6 | 0x80;
    }
  }
  if (*(int *)(param_1 + 8) != 0) {
    uVar6 = uVar6 | 0x2000;
  }
  *(char *)((int)puVar9 + 1) = (char)(uVar6 >> 8);
  puVar2 = (undefined4 *)((int)puVar9 + 2);
  *(char *)puVar9 = (char)uVar6;
  if (param_4 != (undefined4 *)0x0) {
    if ((int)(param_2 + (param_3 - (int)puVar2)) < 0x12) {
      return -1;
    }
    *(undefined1 *)((int)puVar9 + 3) = 0;
    *(undefined1 *)((int)puVar9 + 2) = 1;
    puVar7 = param_4;
    puVar2 = puVar9;
    do {
      puVar2 = puVar2 + 1;
      puVar8 = puVar7 + 1;
      *puVar2 = *puVar7;
      puVar7 = puVar8;
    } while (puVar8 != param_4 + 4);
    puVar2 = puVar9 + 5;
  }
  if ((*(int *)(param_1 + 0x58) == 0) || (*(int *)(param_1 + 0x60) == 0x20)) goto LAB_000aa29e;
  if ((int)(param_2 + (param_3 - (int)puVar2)) < 6) {
    return -1;
  }
  puVar9 = puVar2;
  if (param_4 == (undefined4 *)0x0) {
    *(undefined1 *)((int)puVar2 + 1) = 0;
    puVar9 = (undefined4 *)((int)puVar2 + 2);
    *(undefined1 *)puVar2 = 0;
  }
  iVar4 = *(int *)(param_1 + 0x60);
  if (iVar4 == 0x1000) {
    *(undefined1 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    uVar5 = 0xc;
  }
  else if (iVar4 < 0x1001) {
    if (iVar4 == 0x20) {
      *(undefined1 *)puVar9 = 0;
      *(undefined1 *)((int)puVar9 + 1) = 0xf;
      *(undefined1 *)((int)puVar9 + 2) = 0xac;
      uVar5 = 6;
    }
    else {
      if (iVar4 != 0x800) goto LAB_000aa272;
      *(undefined1 *)puVar9 = 0;
      *(undefined1 *)((int)puVar9 + 1) = 0xf;
      *(undefined1 *)((int)puVar9 + 2) = 0xac;
      uVar5 = 0xb;
    }
  }
  else {
    if (iVar4 != 0x2000) {
LAB_000aa272:
      pcVar3 = "Invalid group management cipher (0x%x)";
LAB_000aa03a:
      FUN_000204c8(2,pcVar3,iVar4);
      return -1;
    }
    *(undefined1 *)puVar9 = 0;
    *(undefined1 *)((int)puVar9 + 1) = 0xf;
    *(undefined1 *)((int)puVar9 + 2) = 0xac;
    uVar5 = 0xd;
  }
  *(undefined1 *)((int)puVar9 + 3) = uVar5;
  puVar2 = puVar9 + 1;
LAB_000aa29e:
  param_2[1] = (char)((int)puVar2 - (int)param_2) + -2;
  return (int)puVar2 - (int)param_2;
}
