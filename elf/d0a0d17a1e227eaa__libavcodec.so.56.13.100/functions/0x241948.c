// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00241948
// 地址：0x241948
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00241948(undefined4 param_1,byte *param_2,byte *param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int aiStack_128 [64];
  int iStack_28;

  piVar6 = aiStack_128;
  do {
    piVar7 = piVar6 + 8;
    iVar12 = ((uint)*param_3 - (uint)*param_2) + ((uint)param_3[1] - (uint)param_2[1]);
    iVar20 = iVar12 + ((uint)param_3[1] - (uint)param_2[1]) * -2;
    pbVar5 = param_3 + 2;
    iVar9 = ((uint)param_3[4] - (uint)param_2[4]) + ((uint)param_3[5] - (uint)param_2[5]);
    pbVar2 = param_3 + 7;
    iVar18 = iVar9 + ((uint)param_3[5] - (uint)param_2[5]) * -2;
    pbVar3 = param_3 + 3;
    pbVar4 = param_3 + 6;
    param_3 = param_3 + param_4;
    iVar10 = ((uint)*pbVar5 - (uint)param_2[2]) - ((uint)*pbVar3 - (uint)param_2[3]);
    iVar8 = ((uint)*pbVar5 - (uint)param_2[2]) + ((uint)*pbVar3 - (uint)param_2[3]);
    iVar17 = iVar20 + iVar10;
    iVar20 = iVar20 - iVar10;
    iVar21 = ((uint)*pbVar4 - (uint)param_2[6]) - ((uint)*pbVar2 - (uint)param_2[7]);
    iVar10 = ((uint)*pbVar4 - (uint)param_2[6]) + ((uint)*pbVar2 - (uint)param_2[7]);
    iVar14 = iVar12 + iVar8;
    iVar13 = iVar18 + iVar21;
    iVar12 = iVar12 - iVar8;
    iVar18 = iVar18 - iVar21;
    iVar8 = iVar9 + iVar10;
    iVar9 = iVar9 - iVar10;
    piVar6[1] = iVar17 + iVar13;
    piVar6[3] = iVar20 + iVar18;
    *piVar6 = iVar14 + iVar8;
    piVar6[5] = iVar17 - iVar13;
    piVar6[7] = iVar20 - iVar18;
    param_2 = param_2 + param_4;
    piVar6[4] = iVar14 - iVar8;
    piVar6[2] = iVar12 + iVar9;
    piVar6[6] = iVar12 - iVar9;
    piVar6 = piVar7;
  } while (&iStack_28 != piVar7);
  iVar8 = 0;
  piVar6 = aiStack_128;
  do {
    piVar7 = piVar6 + 1;
    iVar18 = *piVar6 + piVar6[8];
    iVar20 = *piVar6 - piVar6[8];
    iVar17 = piVar6[0x10] + piVar6[0x18];
    iVar9 = piVar6[0x10] - piVar6[0x18];
    iVar21 = iVar18 + iVar17;
    iVar10 = piVar6[0x20] + piVar6[0x28];
    iVar14 = piVar6[0x20] - piVar6[0x28];
    iVar12 = piVar6[0x30] + piVar6[0x38];
    iVar13 = piVar6[0x30] - piVar6[0x38];
    iVar22 = iVar10 + iVar12;
    iVar10 = iVar10 - iVar12;
    iVar12 = iVar21 + iVar22;
    iVar19 = iVar20 + iVar9;
    iVar20 = iVar20 - iVar9;
    iVar9 = iVar21 - iVar22;
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar18 = iVar18 - iVar17;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    iVar17 = iVar14 + iVar13;
    iVar14 = iVar14 - iVar13;
    iVar13 = iVar19 + iVar17;
    *piVar6 = iVar21;
    uVar1 = iVar19 - iVar17 >> 0x1f;
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    iVar21 = iVar18 + iVar10;
    iVar15 = iVar18 - iVar10;
    if (iVar21 < 0) {
      iVar21 = -iVar21;
    }
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    iVar11 = iVar20 + iVar14;
    iVar16 = iVar20 - iVar14;
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    piVar6[0x10] = iVar18;
    piVar6[0x20] = iVar22;
    iVar8 = iVar8 + iVar12 + iVar9 + iVar13 + ((iVar19 - iVar17 ^ uVar1) - uVar1) + iVar21 + iVar15
                    + iVar11 + iVar16;
    piVar6[0x30] = iVar10;
    piVar6[8] = iVar19;
    piVar6[0x18] = iVar20;
    piVar6[0x28] = iVar17;
    piVar6[0x38] = iVar14;
    piVar6 = piVar7;
  } while (piVar7 != aiStack_128 + 8);
  return iVar8;
}
