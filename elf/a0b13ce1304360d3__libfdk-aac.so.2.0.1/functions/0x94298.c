// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，操作全局量 LAB_000943de、LAB_000943c8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094298
// 地址：0x94298
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00094298(int param_1,int param_2,uint param_3,byte *param_4,int param_5,int param_6,int param_7)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  uint uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int extraout_r12;
  int iVar19;

  iVar5 = *(int *)(param_1 + 0x240);
  iVar17 = param_1 + 0x1b0;
  uVar14 = (uint)*param_4;
  uVar15 = (uint)param_4[param_5];
  if (param_2 == 1) {
    iVar18 = 0;
    uVar2 = param_3;
  }
  else {
    iVar18 = param_3 - uVar14;
    uVar2 = uVar14;
  }
  iVar3 = FUN_000a90b0(param_7 * 32000 + (param_6 >> 1));
  if (((int)uVar14 < iVar3) && (uVar14 = uVar15, iVar3 < (int)uVar15)) {
    pbVar9 = param_4;
    do {
      pbVar9 = pbVar9 + 1;
      uVar14 = (uint)*pbVar9;
    } while ((int)(uint)*pbVar9 < iVar3);
  }
  iVar3 = extraout_r12;
  if ((int)param_3 < (int)uVar15) {
    iVar3 = 0;
  }
  iVar18 = *(int *)(param_1 + 0x244) + iVar18;
  if ((int)param_3 < (int)uVar15) {
    while( true ) {
      uVar10 = iVar5 + param_3;
      iVar4 = uVar14 - uVar10;
      iVar6 = iVar17 + iVar3 * 0x18;
      *(uint *)(iVar6 + 8) = param_3;
      *(uint *)(iVar6 + 0xc) = uVar10;
      param_3 = uVar14;
      if ((int)(uVar2 - iVar18) <= iVar4) {
        iVar18 = (uVar10 - iVar18 & 0xfffffffe) + uVar2;
        param_3 = (uint)*param_4;
        if ((int)param_3 < iVar18) {
          bVar1 = param_4[param_5];
          pbVar9 = param_4 + param_5;
          while (param_3 = (uint)bVar1, iVar18 < (int)param_3) {
            pbVar9 = pbVar9 + -1;
            bVar1 = *pbVar9;
          }
        }
        iVar4 = param_3 - uVar10;
      }
      if (iVar4 < 1) {
        iVar4 = iVar3 + -1;
        iVar19 = iVar3;
        param_3 = uVar10;
      }
      else {
        iVar19 = iVar3 + 1;
        uVar7 = (param_3 - uVar2) + 1 & 0xfffffffe;
        iVar18 = uVar10 - uVar7;
        *(int *)(iVar17 + iVar3 * 0x18) = iVar18;
        *(uint *)(iVar6 + 0x10) = uVar7;
        *(int *)(iVar6 + 4) = iVar18 + iVar4;
        *(int *)(iVar6 + 0x14) = iVar4;
        iVar4 = iVar3;
      }
      iVar3 = param_3 - uVar14;
      iVar18 = *(int *)(param_1 + 0x244);
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      if (iVar3 < 3) {
        uVar14 = uVar15;
      }
      if ((int)uVar15 <= (int)param_3) break;
      iVar3 = iVar19;
      if (5 < iVar19) {
        return 1;
      }
    }
    iVar5 = *(int *)(param_1 + 0x1b8);
    if (0 < iVar4 && *(int *)(iVar4 * 0x18 + iVar17 + 0x14) < 3) {
      iVar17 = iVar4 + -1;
      *(int *)(param_1 + 0x248) = iVar4;
      if (iVar5 < 1) goto LAB_000943de;
      goto LAB_000943c8;
    }
    *(int *)(param_1 + 0x248) = iVar19;
    iVar17 = iVar4;
    iVar4 = iVar19;
    if (0 < iVar5) goto LAB_000943c8;
  }
  else {
    iVar5 = *(int *)(param_1 + 0x1b8);
    *(undefined4 *)(param_1 + 0x248) = 0;
    if (iVar5 < 1) {
      return 0;
    }
    iVar4 = 0;
    iVar17 = -1;
LAB_000943c8:
    puVar8 = (undefined1 *)(param_1 + 0x16f);
    iVar18 = 0;
    do {
      puVar8 = puVar8 + 1;
      *puVar8 = (char)iVar18;
      iVar18 = iVar18 + 1;
    } while (iVar18 != iVar5);
  }
  if (iVar4 == 0) {
    return 0;
  }
LAB_000943de:
  iVar5 = param_1;
  iVar18 = 0;
  while( true ) {
    iVar3 = *(int *)(iVar5 + 0x1b8);
    iVar6 = *(int *)(iVar5 + 0x1bc);
    uVar16 = *(undefined4 *)(iVar5 + 0x1b0);
    iVar4 = *(int *)(iVar5 + 0x1c4);
    if (0 < iVar6 - iVar3) {
      puVar8 = (undefined1 *)(iVar3 + 0x170 + param_1);
      do {
        puVar11 = puVar8 + 1;
        *puVar8 = 0xff;
        puVar8 = puVar11;
      } while ((undefined1 *)(iVar3 + param_1 + 0x170 + (iVar6 - iVar3)) != puVar11);
    }
    if (0 < iVar4) {
      pcVar12 = (char *)(iVar6 + 0x170 + param_1);
      do {
        pcVar13 = pcVar12 + 1;
        *pcVar12 = (((-0x70 - (char)param_1) + (char)uVar16) - (char)iVar6) + (char)pcVar12;
        pcVar12 = pcVar13;
      } while ((char *)(iVar4 + param_1 + 0x170 + iVar6) != pcVar13);
    }
    iVar5 = iVar5 + 0x18;
    if (iVar17 <= iVar18) break;
    iVar18 = iVar18 + 1;
  }
  return 0;
}
