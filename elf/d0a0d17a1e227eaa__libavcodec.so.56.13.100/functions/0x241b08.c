// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_00241b08
// 地址：0x241b08
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00241b08(undefined4 param_1,byte *param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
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
  int local_128 [65];

  piVar3 = local_128;
  do {
    piVar4 = piVar3 + 8;
    iVar9 = (uint)*param_2 + (uint)param_2[1];
    iVar8 = (uint)param_2[4] + (uint)param_2[5];
    iVar14 = iVar9 + (uint)param_2[1] * -2;
    iVar12 = iVar8 + (uint)param_2[5] * -2;
    iVar6 = (uint)param_2[2] - (uint)param_2[3];
    iVar5 = (uint)param_2[2] + (uint)param_2[3];
    iVar7 = (uint)param_2[6] - (uint)param_2[7];
    iVar2 = (uint)param_2[6] + (uint)param_2[7];
    iVar10 = iVar14 + iVar6;
    iVar14 = iVar14 - iVar6;
    iVar15 = iVar12 + iVar7;
    iVar12 = iVar12 - iVar7;
    iVar6 = iVar9 + iVar5;
    iVar9 = iVar9 - iVar5;
    iVar5 = iVar8 + iVar2;
    iVar8 = iVar8 - iVar2;
    piVar3[1] = iVar10 + iVar15;
    piVar3[7] = iVar14 - iVar12;
    piVar3[5] = iVar10 - iVar15;
    param_2 = param_2 + param_4;
    piVar3[3] = iVar14 + iVar12;
    *piVar3 = iVar6 + iVar5;
    piVar3[4] = iVar6 - iVar5;
    piVar3[2] = iVar9 + iVar8;
    piVar3[6] = iVar9 - iVar8;
    piVar3 = piVar4;
  } while (local_128 + 0x40 != piVar4);
  iVar2 = 0;
  piVar3 = local_128;
  do {
    piVar4 = piVar3 + 1;
    iVar9 = *piVar3 + piVar3[8];
    iVar15 = *piVar3 - piVar3[8];
    iVar12 = piVar3[0x10] + piVar3[0x18];
    iVar10 = piVar3[0x10] - piVar3[0x18];
    iVar16 = piVar3[0x20] + piVar3[0x28];
    iVar14 = piVar3[0x20] - piVar3[0x28];
    iVar7 = iVar9 + iVar12;
    iVar8 = piVar3[0x30] + piVar3[0x38];
    iVar6 = piVar3[0x30] - piVar3[0x38];
    iVar13 = iVar16 + iVar8;
    iVar16 = iVar16 - iVar8;
    iVar8 = iVar7 + iVar13;
    iVar5 = iVar7 - iVar13;
    iVar9 = iVar9 - iVar12;
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar12 = iVar15 + iVar10;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    iVar15 = iVar15 - iVar10;
    iVar10 = iVar14 + iVar6;
    iVar14 = iVar14 - iVar6;
    iVar6 = iVar12 + iVar10;
    *piVar3 = iVar7;
    uVar1 = iVar12 - iVar10 >> 0x1f;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    piVar3[0x10] = iVar9;
    iVar7 = iVar9 + iVar16;
    iVar9 = iVar9 - iVar16;
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar17 = iVar15 + iVar14;
    iVar11 = iVar15 - iVar14;
    if (iVar9 < 0) {
      iVar9 = -iVar9;
    }
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    piVar3[0x20] = iVar13;
    iVar2 = iVar2 + iVar9 + iVar7 + ((iVar12 - iVar10 ^ uVar1) - uVar1) + iVar6 + iVar8 + iVar5 +
                    iVar17 + iVar11;
    piVar3[0x30] = iVar16;
    piVar3[8] = iVar12;
    piVar3[0x18] = iVar15;
    piVar3[0x28] = iVar10;
    piVar3[0x38] = iVar14;
    piVar3 = piVar4;
  } while (piVar4 != local_128 + 8);
  iVar8 = local_128[0] + local_128[0x20];
  if (iVar8 < 0) {
    iVar8 = -iVar8;
  }
  return iVar2 - iVar8;
}
