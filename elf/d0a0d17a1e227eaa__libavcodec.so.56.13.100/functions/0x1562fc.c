// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_001562fc
// 地址：0x1562fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001562fc(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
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
  int iVar18;

  iVar3 = *param_2 + param_2[1];
  iVar1 = *param_2 - param_2[1];
  iVar8 = param_2[2] + param_2[3];
  iVar5 = param_2[2] - param_2[3];
  iVar2 = iVar3 + iVar8;
  iVar3 = iVar3 - iVar8;
  iVar4 = param_2[4] + param_2[5];
  iVar6 = param_2[4] - param_2[5];
  iVar11 = param_2[8] + param_2[9];
  iVar9 = param_2[8] - param_2[9];
  iVar10 = param_2[10] + param_2[0xb];
  iVar13 = param_2[10] - param_2[0xb];
  iVar7 = param_2[6] + param_2[7];
  iVar16 = param_2[0xc] + param_2[0xd];
  iVar18 = param_2[0xc] - param_2[0xd];
  iVar14 = param_2[0xe] + param_2[0xf];
  iVar8 = param_2[0xe] - param_2[0xf];
  iVar17 = iVar11 + iVar10;
  iVar11 = iVar11 - iVar10;
  iVar12 = iVar4 + iVar7;
  iVar4 = iVar4 - iVar7;
  iVar7 = param_2[6] - param_2[7];
  iVar10 = iVar16 + iVar14;
  iVar16 = iVar16 - iVar14;
  iVar15 = iVar1 - iVar5;
  iVar1 = iVar1 + iVar5;
  iVar14 = iVar9 - iVar13;
  iVar13 = iVar13 + iVar9;
  iVar5 = iVar6 - iVar7;
  iVar6 = iVar6 + iVar7;
  iVar7 = iVar18 - iVar8;
  iVar8 = iVar8 + iVar18;
  iVar18 = iVar2 + iVar17;
  iVar2 = iVar2 - iVar17;
  iVar17 = iVar10 + iVar12;
  iVar12 = iVar12 - iVar10;
  iVar9 = iVar3 + iVar11;
  iVar3 = iVar3 - iVar11;
  iVar10 = iVar16 + iVar4;
  iVar4 = iVar4 - iVar16;
  iVar16 = iVar15 + iVar14;
  iVar15 = iVar15 - iVar14;
  iVar11 = iVar7 + iVar5;
  iVar5 = iVar5 - iVar7;
  iVar14 = iVar1 + iVar13;
  iVar1 = iVar1 - iVar13;
  iVar7 = iVar8 + iVar6;
  iVar6 = iVar6 - iVar8;
  *param_1 = param_3 * (iVar17 + iVar18) + 0x80 >> 8;
  param_1[0x50] = param_3 * (iVar18 - iVar17) + 0x80 >> 8;
  param_1[0x10] = param_3 * (iVar12 + iVar2) + 0x80 >> 8;
  param_1[0x70] = param_3 * (iVar9 - iVar10) + 0x80 >> 8;
  param_1[0x40] = param_3 * (iVar2 - iVar12) + 0x80 >> 8;
  param_1[0x20] = param_3 * (iVar10 + iVar9) + 0x80 >> 8;
  param_1[0x80] = param_3 * (iVar11 + iVar16) + 0x80 >> 8;
  param_1[0x30] = param_3 * (iVar4 + iVar3) + 0x80 >> 8;
  param_1[0x60] = param_3 * (iVar3 - iVar4) + 0x80 >> 8;
  param_1[0xd0] = param_3 * (iVar16 - iVar11) + 0x80 >> 8;
  param_1[0x90] = param_3 * (iVar5 + iVar15) + 0x80 >> 8;
  param_1[0xc0] = param_3 * (iVar15 - iVar5) + 0x80 >> 8;
  param_1[0xa0] = param_3 * (iVar14 + iVar7) + 0x80 >> 8;
  param_1[0xf0] = param_3 * (iVar14 - iVar7) + 0x80 >> 8;
  param_1[0xb0] = param_3 * (iVar1 + iVar6) + 0x80 >> 8;
  param_1[0xe0] = param_3 * (iVar1 - iVar6) + 0x80 >> 8;
  return;
}
