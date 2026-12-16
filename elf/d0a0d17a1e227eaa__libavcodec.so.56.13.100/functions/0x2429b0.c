// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_002429b0
// 地址：0x2429b0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_002429b0(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  byte *pbVar7;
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
  uint uVar23;
  uint uVar24;

  if (param_5 < 2) {
    return 0;
  }
  uVar24 = (uint)*param_2;
  uVar23 = (uint)*param_3;
  iVar8 = 1;
  iVar3 = 0;
  pbVar6 = param_3;
  pbVar7 = param_2;
  do {
    pbVar7 = pbVar7 + param_4;
    pbVar6 = pbVar6 + param_4;
    iVar16 = uVar24 - uVar23;
    uVar24 = (uint)param_2[param_4];
    uVar23 = (uint)param_3[param_4];
    iVar8 = iVar8 + 1;
    iVar17 = (iVar16 - uVar24) + uVar23;
    iVar9 = (((uint)param_2[1] - (uint)param_3[1]) - (uint)pbVar7[1]) + (uint)pbVar6[1];
    iVar18 = (((uint)param_2[2] - (uint)param_3[2]) - (uint)pbVar7[2]) + (uint)pbVar6[2];
    iVar13 = (((uint)param_2[3] - (uint)param_3[3]) - (uint)pbVar7[3]) + (uint)pbVar6[3];
    iVar10 = (((uint)param_2[4] - (uint)param_3[4]) - (uint)pbVar7[4]) + (uint)pbVar6[4];
    iVar16 = (((uint)param_2[5] - (uint)param_3[5]) - (uint)pbVar7[5]) + (uint)pbVar6[5];
    iVar21 = (((uint)param_2[6] - (uint)param_3[6]) - (uint)pbVar7[6]) + (uint)pbVar6[6];
    iVar19 = (((uint)param_2[7] - (uint)param_3[7]) - (uint)pbVar7[7]) + (uint)pbVar6[7];
    iVar14 = (((uint)param_2[8] - (uint)param_3[8]) - (uint)pbVar7[8]) + (uint)pbVar6[8];
    iVar11 = (((uint)param_2[9] - (uint)param_3[9]) - (uint)pbVar7[9]) + (uint)pbVar6[9];
    iVar4 = (((uint)param_2[10] - (uint)param_3[10]) - (uint)pbVar7[10]) + (uint)pbVar6[10];
    iVar22 = (((uint)param_2[0xb] - (uint)param_3[0xb]) - (uint)pbVar7[0xb]) + (uint)pbVar6[0xb];
    iVar20 = (((uint)param_2[0xc] - (uint)param_3[0xc]) - (uint)pbVar7[0xc]) + (uint)pbVar6[0xc];
    pbVar1 = param_2 + 0xe;
    iVar15 = (((uint)param_2[0xd] - (uint)param_3[0xd]) - (uint)pbVar7[0xd]) + (uint)pbVar6[0xd];
    pbVar2 = param_2 + 0xf;
    param_2 = param_2 + param_4;
    iVar12 = (((uint)*pbVar1 - (uint)param_3[0xe]) - (uint)pbVar7[0xe]) + (uint)pbVar6[0xe];
    pbVar1 = param_3 + 0xf;
    param_3 = param_3 + param_4;
    iVar5 = (((uint)*pbVar2 - (uint)*pbVar1) - (uint)pbVar7[0xf]) + (uint)pbVar6[0xf];
    iVar3 = iVar5 * iVar5 +
            iVar12 * iVar12 +
            iVar15 * iVar15 +
            iVar20 * iVar20 +
            iVar22 * iVar22 +
            iVar4 * iVar4 +
            iVar11 * iVar11 +
            iVar14 * iVar14 +
            iVar19 * iVar19 +
            iVar21 * iVar21 +
            iVar16 * iVar16 +
            iVar10 * iVar10 +
            iVar13 * iVar13 + iVar18 * iVar18 + iVar9 * iVar9 + iVar17 * iVar17 + iVar3;
  } while (param_5 != iVar8);
  return iVar3;
}
