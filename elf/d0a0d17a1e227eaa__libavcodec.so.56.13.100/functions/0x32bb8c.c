// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00528500，读写参数对象字段，使用常量 0x80000。
// 名称：FUN_0032bb8c
// 地址：0x32bb8c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0032bb8c(short *param_1,short *param_2,int param_3)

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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;

  iVar7 = ((int)param_2[4] + (int)param_2[6]) * 0xd;
  iVar11 = ((int)param_2[4] - (int)param_2[6]) * 0xd;
  iVar1 = param_2[5] * 0x11 + param_2[7] * 7;
  iVar4 = iVar7 + iVar1;
  iVar20 = param_2[5] * 7 + param_2[7] * -0x11;
  iVar7 = iVar7 - iVar1;
  iVar10 = param_2[1] * 0x11 + param_2[3] * 7;
  iVar8 = param_2[9] * 0x11 + param_2[0xb] * 7;
  iVar17 = ((int)param_2[2] + (int)*param_2) * 0xd;
  iVar1 = ((int)*param_2 - (int)param_2[2]) * 0xd;
  iVar6 = ((int)param_2[8] + (int)param_2[10]) * 0xd;
  iVar2 = *(int *)(&DAT_00528500 + param_3 * 4);
  iVar14 = param_2[9] * 7 + param_2[0xb] * -0x11;
  iVar3 = ((int)param_2[8] - (int)param_2[10]) * 0xd;
  iVar5 = iVar11 + iVar20;
  iVar11 = iVar11 - iVar20;
  iVar21 = iVar17 + iVar10;
  iVar15 = param_2[1] * 7 + param_2[3] * -0x11;
  iVar17 = iVar17 - iVar10;
  iVar18 = iVar6 + iVar8;
  iVar12 = param_2[0xd] * 0x11 + param_2[0xf] * 7;
  iVar13 = ((int)param_2[0xc] + (int)param_2[0xe]) * 0xd;
  iVar6 = iVar6 - iVar8;
  iVar10 = ((int)param_2[0xc] - (int)param_2[0xe]) * 0xd;
  iVar8 = param_2[0xd] * 7 + param_2[0xf] * -0x11;
  iVar20 = iVar13 - iVar12;
  iVar9 = iVar1 + iVar15;
  iVar1 = iVar1 - iVar15;
  iVar16 = iVar3 + iVar14;
  iVar3 = iVar3 - iVar14;
  iVar13 = iVar13 + iVar12;
  iVar19 = iVar10 + iVar8;
  iVar10 = iVar10 - iVar8;
  iVar15 = (iVar21 + iVar18) * 0xd;
  iVar22 = (iVar21 - iVar18) * 0xd;
  iVar14 = (iVar9 - iVar16) * 0xd;
  iVar18 = iVar13 * -0x11 + iVar4 * 7;
  iVar21 = iVar19 * -0x11 + iVar5 * 7;
  iVar12 = (iVar9 + iVar16) * 0xd;
  iVar9 = (iVar1 + iVar3) * 0xd;
  iVar8 = iVar13 * 7 + iVar4 * 0x11;
  iVar4 = iVar19 * 7 + iVar5 * 0x11;
  iVar5 = iVar10 * -0x11 + iVar11 * 7;
  iVar13 = (iVar1 - iVar3) * 0xd;
  iVar16 = iVar10 * 7 + iVar11 * 0x11;
  iVar10 = iVar20 * -0x11 + iVar7 * 7;
  iVar11 = (iVar17 + iVar6) * 0xd;
  iVar3 = iVar20 * 7 + iVar7 * 0x11;
  iVar1 = (iVar17 - iVar6) * 0xd;
  *param_1 = (short)(iVar2 * (iVar8 + iVar15) + 0x80000 >> 0x14);
  param_1[0xa0] = (short)(iVar2 * (iVar15 - iVar8) + 0x80000 >> 0x14);
  param_1[0x20] = (short)(iVar2 * (iVar18 + iVar22) + 0x80000 >> 0x14);
  param_1[0x80] = (short)(iVar2 * (iVar22 - iVar18) + 0x80000 >> 0x14);
  param_1[0x10] = (short)(iVar2 * (iVar4 + iVar12) + 0x80000 >> 0x14);
  param_1[0xb0] = (short)(iVar2 * (iVar12 - iVar4) + 0x80000 >> 0x14);
  param_1[0x30] = (short)(iVar2 * (iVar21 + iVar14) + 0x80000 >> 0x14);
  param_1[0x90] = (short)(iVar2 * (iVar14 - iVar21) + 0x80000 >> 0x14);
  param_1[0x40] = (short)(iVar2 * (iVar16 + iVar9) + 0x80000 >> 0x14);
  param_1[0xe0] = (short)(iVar2 * (iVar9 - iVar16) + 0x80000 >> 0x14);
  param_1[0x60] = (short)(iVar2 * (iVar5 + iVar13) + 0x80000 >> 0x14);
  param_1[0xc0] = (short)(iVar2 * (iVar13 - iVar5) + 0x80000 >> 0x14);
  param_1[0x50] = (short)(iVar2 * (iVar11 + iVar3) + 0x80000 >> 0x14);
  param_1[0x70] = (short)(iVar2 * (iVar1 + iVar10) + 0x80000 >> 0x14);
  param_1[0xd0] = (short)(iVar2 * (iVar1 - iVar10) + 0x80000 >> 0x14);
  param_1[0xf0] = (short)(iVar2 * (iVar11 - iVar3) + 0x80000 >> 0x14);
  return;
}
