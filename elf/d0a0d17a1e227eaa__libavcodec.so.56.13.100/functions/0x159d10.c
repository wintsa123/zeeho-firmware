// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_00159d10
// 地址：0x159d10
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159d10(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  undefined1 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;

  iVar13 = param_3 * 2;
  bVar7 = param_1[3 - param_3];
  bVar1 = param_1[1 - param_3];
  uVar10 = (uint)bVar1;
  bVar2 = param_1[2 - param_3];
  uVar12 = (uint)bVar2;
  bVar8 = param_1[~param_3];
  uVar15 = (uint)bVar8;
  bVar3 = param_1[-param_3];
  uVar11 = (uint)bVar3;
  bVar4 = param_1[-1];
  bVar5 = param_1[param_3 - 1];
  bVar6 = param_1[iVar13 + -1];
  iVar14 = bVar4 + 2;
  uVar9 = (undefined1)((uVar15 + uVar11 + 1 & 0x1ff) >> 1);
  param_1[iVar13 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined1)((uVar10 + uVar11 + 1 & 0x1ff) >> 1);
  param_1[iVar13 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)((uVar12 + uVar10 + 1 & 0x1ff) >> 1);
  param_1[iVar13 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (char)(bVar7 + uVar12 + 1 >> 1);
  uVar9 = (undefined1)(((short)(ushort)bVar8 * 2 + uVar11 + iVar14 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 1] = uVar9;
  param_1[param_3] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar3 * 2 + uVar15 + uVar10 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 2] = uVar9;
  param_1[param_3 + 1] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar1 * 2 + uVar11 + uVar12 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 3] = uVar9;
  param_1[param_3 + 3] = (char)((short)(ushort)bVar2 * 2 + uVar10 + bVar7 + 2 >> 2);
  param_1[param_3 + 2] = uVar9;
  param_1[param_3 * 2] = (char)(bVar5 + uVar15 + (bVar4 + 1) * 2 >> 2);
  param_1[param_3 * 3] = (char)(iVar14 + (short)(ushort)bVar5 * 2 + (uint)bVar6 >> 2);
  return;
}
