// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、SBORROW4、FUN_000412b0，操作全局量 LAB_00030384、LAB_0003033a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000302d4
// 地址：0x302d4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000302d4(short *param_1,short *param_2,int param_3,int param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
                 int param_11,int param_12,int param_13,int param_14,int param_15)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  short *psVar8;
  bool bVar9;
  bool bVar10;

  piVar7 = (int *)(param_2 + 0xb4);
  FUN_000a8b30(piVar7,0xf0);
  puVar3 = (undefined4 *)(param_15 + -4);
  do {
    puVar3 = puVar3 + 1;
    *puVar3 = 0x80000000;
  } while (puVar3 != (undefined4 *)(param_15 + 0xec));
  if (*(int *)(param_1 + 0x4e) == 0) {
    return;
  }
  uVar4 = (uint)(ushort)param_1[1];
  if ((int)(uVar4 << 0x1a) < 0) {
    if (param_3 == 2) {
      return;
    }
    if (((uVar4 & 0x30) == 0x10) && (param_3 != 0)) {
      return;
    }
    if ((-1 < (int)(uVar4 << 0x1d)) || (param_12 < *(int *)(param_1 + 6))) goto LAB_00030384;
LAB_0003033a:
    if (((int)(uVar4 << 0x1c) < 0) && (*(int *)(param_1 + 8) <= param_12 && param_13 != 0))
    goto LAB_00030384;
    FUN_000a8b30(param_2,param_4 << 1);
  }
  else {
    if (((uVar4 & 0x30) == 0x10) && (param_3 != 0)) {
      return;
    }
    if ((int)(uVar4 << 0x1d) < 0) {
      iVar2 = *(int *)(param_1 + 6);
      bVar10 = SBORROW4(param_12,iVar2);
      iVar5 = param_12 - iVar2;
      bVar9 = param_12 == iVar2;
      if (iVar2 <= param_12) {
        bVar10 = SBORROW4(param_11,3);
        iVar5 = param_11 + -3;
        bVar9 = param_11 == 3;
      }
      if (!bVar9 && iVar5 < 0 == bVar10) goto LAB_0003033a;
    }
LAB_00030384:
    FUN_000412b0(param_8,param_9,param_4,param_7,param_2,param_1,param_10);
  }
  sVar1 = *param_1;
  if (0 < param_4) {
    iVar5 = 0;
    do {
      if (((iVar5 < sVar1) || (param_2[iVar5] < 0x4001)) ||
         (*(int *)(param_14 + iVar5 * 4) <= *(int *)(param_6 + iVar5 * 4) + 0x12b8034)) {
        piVar7[iVar5] = 0;
      }
      else {
        piVar7[iVar5] = 1;
      }
      iVar5 = iVar5 + 1;
    } while (param_4 != iVar5);
  }
  if ((0x4000 < *param_2) && (*(int *)(param_2 + 0xb6) != 0)) {
    param_2[0xb4] = 1;
    param_2[0xb5] = 0;
  }
  iVar5 = param_5 + -1;
  if (1 < iVar5) {
    sVar1 = param_1[0x48];
    iVar2 = 2;
    piVar6 = piVar7;
    psVar8 = param_2;
    do {
      psVar8 = psVar8 + 1;
      if (((sVar1 < *psVar8) && (*piVar6 != 0)) && (piVar6[2] != 0)) {
        piVar6[1] = 1;
      }
      piVar6 = piVar6 + 1;
      bVar9 = iVar2 < iVar5;
      iVar2 = iVar2 + 1;
    } while (bVar9);
  }
  if (param_5 < 1) goto LAB_0003045c;
  if (param_1[0x48] < param_2[iVar5]) {
    if (*(int *)(param_2 + param_5 * 2 + 0xb0) != 0) {
      (param_2 + param_5 * 2 + 0xb2)[0] = 1;
      (param_2 + param_5 * 2 + 0xb2)[1] = 0;
      goto LAB_00030454;
    }
  }
  else {
LAB_00030454:
    if (*(int *)(param_2 + (param_5 + 0x58) * 2) != 0) goto LAB_0003045c;
  }
  (param_2 + (param_5 + 0x59) * 2)[0] = 0;
  (param_2 + (param_5 + 0x59) * 2)[1] = 0;
LAB_0003045c:
  if (*(int *)(param_2 + 0xb6) == 0) {
    param_2[0xb4] = 0;
    param_2[0xb5] = 0;
  }
  if (1 < iVar5) {
    iVar2 = 2;
    do {
      if ((*piVar7 == 0) && (piVar7[2] == 0)) {
        piVar7[1] = 0;
      }
      bVar9 = iVar2 < iVar5;
      iVar2 = iVar2 + 1;
      piVar7 = piVar7 + 1;
    } while (bVar9);
  }
  if (param_4 < 1) {
    return;
  }
  piVar7 = (int *)(param_2 + 0xb2);
  iVar5 = 0;
  do {
    piVar7 = piVar7 + 1;
    if (*piVar7 != 0) {
      *(int *)(param_15 + iVar5 * 4) = 0x3c - (0x1000000 - *(int *)(param_14 + iVar5 * 4) >> 0x18);
    }
    iVar5 = iVar5 + 1;
  } while (param_4 != iVar5);
  return;
}
