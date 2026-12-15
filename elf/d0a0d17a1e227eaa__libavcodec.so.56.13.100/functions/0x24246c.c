// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0024246c
// 地址：0x24246c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_0024246c(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  uint uVar22;

  if (param_5 < 2) {
    return 0;
  }
  uVar14 = (uint)*param_2;
  uVar22 = (uint)*param_3;
  iVar21 = 1;
  iVar1 = 0;
  pbVar9 = param_3;
  pbVar10 = param_2;
  do {
    pbVar10 = pbVar10 + param_4;
    pbVar9 = pbVar9 + param_4;
    iVar18 = uVar14 - uVar22;
    iVar21 = iVar21 + 1;
    uVar14 = (uint)param_2[param_4];
    uVar22 = (uint)param_3[param_4];
    iVar18 = (iVar18 - uVar14) + uVar22;
    iVar19 = (((uint)param_2[1] - (uint)param_3[1]) - (uint)pbVar10[1]) + (uint)pbVar9[1];
    if (iVar18 < 0) {
      iVar18 = -iVar18;
    }
    iVar6 = (((uint)param_2[2] - (uint)param_3[2]) - (uint)pbVar10[2]) + (uint)pbVar9[2];
    if (iVar19 < 0) {
      iVar19 = -iVar19;
    }
    iVar11 = (((uint)param_2[3] - (uint)param_3[3]) - (uint)pbVar10[3]) + (uint)pbVar9[3];
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (iVar11 < 0) {
      iVar11 = -iVar11;
    }
    iVar2 = (uint)pbVar9[4] + (((uint)param_2[4] - (uint)param_3[4]) - (uint)pbVar10[4]);
    if (iVar2 < 0) {
      iVar2 = -iVar2;
    }
    iVar15 = (((uint)param_2[5] - (uint)param_3[5]) - (uint)pbVar10[5]) + (uint)pbVar9[5];
    if (iVar15 < 0) {
      iVar15 = -iVar15;
    }
    iVar7 = (((uint)param_2[6] - (uint)param_3[6]) - (uint)pbVar10[6]) + (uint)pbVar9[6];
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    iVar12 = (((uint)param_2[7] - (uint)param_3[7]) - (uint)pbVar10[7]) + (uint)pbVar9[7];
    if (iVar12 < 0) {
      iVar12 = -iVar12;
    }
    iVar3 = (((uint)param_2[8] - (uint)param_3[8]) - (uint)pbVar10[8]) + (uint)pbVar9[8];
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar16 = (((uint)param_2[9] - (uint)param_3[9]) - (uint)pbVar10[9]) + (uint)pbVar9[9];
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    iVar8 = (((uint)param_2[10] - (uint)param_3[10]) - (uint)pbVar10[10]) + (uint)pbVar9[10];
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    iVar13 = (((uint)param_2[0xb] - (uint)param_3[0xb]) - (uint)pbVar10[0xb]) + (uint)pbVar9[0xb];
    iVar4 = (((uint)param_2[0xc] - (uint)param_3[0xc]) - (uint)pbVar10[0xc]) + (uint)pbVar9[0xc];
    if (iVar13 < 0) {
      iVar13 = -iVar13;
    }
    iVar20 = (((uint)param_2[0xd] - (uint)param_3[0xd]) - (uint)pbVar10[0xd]) + (uint)pbVar9[0xd];
    if (iVar4 < 0) {
      iVar4 = -iVar4;
    }
    if (iVar20 < 0) {
      iVar20 = -iVar20;
    }
    iVar17 = (((uint)param_2[0xe] - (uint)param_3[0xe]) - (uint)pbVar10[0xe]) + (uint)pbVar9[0xe];
    iVar5 = (uint)pbVar9[0xf] + (((uint)param_2[0xf] - (uint)param_3[0xf]) - (uint)pbVar10[0xf]);
    if (iVar17 < 0) {
      iVar17 = -iVar17;
    }
    if (iVar5 < 0) {
      iVar5 = -iVar5;
    }
    param_2 = param_2 + param_4;
    param_3 = param_3 + param_4;
    iVar1 = iVar5 + iVar20 + iVar4 + iVar13 + iVar8 + iVar16 + iVar3 + iVar12 + iVar7 + iVar15 +
                                                  iVar2 + iVar11 + iVar6 + iVar1 + iVar18 + iVar19 +
                    iVar17;
  } while (param_5 != iVar21);
  return iVar1;
}
