// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448aac、DAT_00448b04，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001ee3c0
// 地址：0x1ee3c0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ee3c0(undefined4 *param_1,int param_2,int param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  undefined1 auStack_8c [31];
  undefined1 uStack_6d;
  undefined4 local_6c [18];

  uVar19 = *(uint *)(&DAT_00448aac + (param_6 + -2) * 4);
  iVar10 = (int)(uVar19 << 5) >> 5;
  if (param_6 < 0x12) {
    if (((uint)(iVar10 < -1) & uVar19 >> 0x1f) == 0) {
      puVar14 = (undefined4 *)(param_3 + -1);
    }
    else {
      puVar14 = local_6c;
      puVar11 = puVar14;
      puVar18 = (undefined4 *)(param_3 + -1);
      do {
        puVar17 = puVar18 + 4;
        uVar5 = puVar18[1];
        uVar8 = puVar18[2];
        puVar15 = puVar11 + 4;
        uVar9 = puVar18[3];
        *puVar11 = *puVar18;
        puVar11[1] = uVar5;
        puVar11[2] = uVar8;
        puVar11[3] = uVar9;
        puVar11 = puVar15;
        puVar18 = puVar17;
      } while (puVar17 != (undefined4 *)(param_3 + 0x1f));
      *puVar15 = *puVar17;
      puVar3 = auStack_8c + iVar10 + 0x1f;
      iVar12 = *(int *)(&DAT_00448b04 + param_6 * 4);
      iVar10 = iVar12 * iVar10 + 0x80;
      do {
        iVar13 = iVar10 >> 8;
        puVar7 = puVar3 + (-0x1e - (int)auStack_8c);
        iVar10 = iVar10 + iVar12;
        puVar3 = puVar3 + 1;
        *puVar3 = *(undefined1 *)(param_2 + iVar13 + -1);
      } while ((int)puVar7 < 0);
    }
    uVar16 = uVar19 & 0x1f;
    iVar12 = 1;
    iVar10 = (int)uVar19 >> 5;
    uVar2 = uVar19;
    if (uVar16 == 0) goto LAB_001ee544;
    do {
      pbVar4 = (byte *)(iVar10 + 1 + (int)puVar14);
      puVar3 = (undefined1 *)((int)param_1 + iVar12 + -1);
      do {
        bVar1 = *pbVar4;
        pbVar4 = pbVar4 + 1;
        *puVar3 = (char)((int)(uVar16 * *pbVar4 + (0x20 - uVar16) * (uint)bVar1 + 0x10) >> 5);
        puVar3 = puVar3 + param_4;
      } while ((byte *)((int)puVar14 + iVar10 + 0x21) != pbVar4);
      while( true ) {
        if (iVar12 == 0x20) {
          return;
        }
        uVar2 = uVar2 + uVar19;
        uVar16 = uVar2 & 0x1f;
        iVar12 = iVar12 + 1;
        iVar10 = (int)uVar2 >> 5;
        if (uVar16 != 0) break;
LAB_001ee544:
        puVar3 = (undefined1 *)((int)puVar14 + iVar10);
        puVar7 = (undefined1 *)((int)param_1 + iVar12 + -1);
        do {
          puVar3 = puVar3 + 1;
          *puVar7 = *puVar3;
          puVar7 = puVar7 + param_4;
        } while ((undefined1 *)((int)puVar14 + iVar10 + 0x20) != puVar3);
      }
    } while( true );
  }
  if (((uint)(iVar10 < -1) & uVar19 >> 0x1f) == 0) {
    puVar14 = (undefined4 *)(param_2 + -1);
  }
  else {
    puVar14 = local_6c;
    puVar11 = puVar14;
    puVar18 = (undefined4 *)(param_2 + -1);
    do {
      puVar17 = puVar18 + 4;
      uVar5 = puVar18[1];
      uVar8 = puVar18[2];
      puVar15 = puVar11 + 4;
      uVar9 = puVar18[3];
      *puVar11 = *puVar18;
      puVar11[1] = uVar5;
      puVar11[2] = uVar8;
      puVar11[3] = uVar9;
      puVar11 = puVar15;
      puVar18 = puVar17;
    } while (puVar17 != (undefined4 *)(param_2 + 0x1f));
    *puVar15 = *puVar17;
    puVar3 = auStack_8c + iVar10 + 0x1f;
    iVar12 = *(int *)(&DAT_00448b04 + param_6 * 4);
    iVar10 = iVar12 * iVar10 + 0x80;
    do {
      iVar13 = iVar10 >> 8;
      puVar7 = puVar3 + (-0x1e - (int)auStack_8c);
      iVar10 = iVar10 + iVar12;
      puVar3 = puVar3 + 1;
      *puVar3 = *(undefined1 *)(param_3 + iVar13 + -1);
    } while ((int)puVar7 < 0);
  }
  iVar10 = 0x20;
  uVar2 = uVar19;
  do {
    while( true ) {
      uVar16 = uVar2 & 0x1f;
      iVar12 = (int)uVar2 >> 5;
      if (uVar16 != 0) break;
      iVar10 = iVar10 + -1;
      uVar2 = uVar2 + uVar19;
      *param_1 = *(undefined4 *)((int)puVar14 + iVar12 + 1);
      param_1[1] = *(undefined4 *)((int)puVar14 + iVar12 + 5);
      param_1[2] = *(undefined4 *)((int)puVar14 + iVar12 + 9);
      param_1[3] = *(undefined4 *)((int)puVar14 + iVar12 + 0xd);
      param_1[4] = *(undefined4 *)((int)puVar14 + iVar12 + 0x11);
      param_1[5] = *(undefined4 *)((int)puVar14 + iVar12 + 0x15);
      param_1[6] = *(undefined4 *)((int)puVar14 + iVar12 + 0x19);
      param_1[7] = *(undefined4 *)((int)puVar14 + iVar12 + 0x1d);
      param_1 = (undefined4 *)((int)param_1 + param_4);
      if (iVar10 == 0) {
        return;
      }
    }
    iVar13 = 0x20 - uVar16;
    pbVar4 = (byte *)((int)puVar14 + iVar12);
    puVar11 = param_1;
    do {
      pbVar6 = pbVar4 + 4;
      *(char *)puVar11 = (char)((int)(iVar13 * (uint)pbVar4[1] + uVar16 * pbVar4[2] + 0x10) >> 5);
      *(char *)((int)puVar11 + 1) =
           (char)((int)(iVar13 * (uint)pbVar4[2] + uVar16 * pbVar4[3] + 0x10) >> 5);
      *(char *)((int)puVar11 + 2) =
           (char)((int)(iVar13 * (uint)pbVar4[3] + uVar16 * *pbVar6 + 0x10) >> 5);
      *(char *)((int)puVar11 + 3) =
           (char)((int)(iVar13 * (uint)*pbVar6 + uVar16 * pbVar4[5] + 0x10) >> 5);
      pbVar4 = pbVar6;
      puVar11 = puVar11 + 1;
    } while (pbVar6 != (byte *)((int)puVar14 + iVar12 + 0x20));
    iVar10 = iVar10 + -1;
    uVar2 = uVar2 + uVar19;
    param_1 = (undefined4 *)((int)param_1 + param_4);
  } while (iVar10 != 0);
  return;
}
