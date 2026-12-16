// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_00166098
// 地址：0x166098
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00166098(undefined1 *param_1,byte *param_2,int param_3)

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
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  bVar4 = param_2[1];
  bVar5 = param_2[3];
  bVar6 = param_2[2];
  bVar2 = param_1[-param_3];
  bVar1 = *param_2;
  uVar13 = (uint)bVar1;
  bVar3 = param_1[2 - param_3];
  uVar12 = (uint)bVar3;
  bVar7 = param_1[3 - param_3];
  uVar14 = (uint)bVar7;
  bVar8 = param_1[1 - param_3];
  uVar11 = (uint)bVar8;
  iVar10 = param_3 * 3;
  *param_1 = (char)(bVar2 + uVar11 + 1 >> 1);
  uVar9 = (undefined1)((uVar11 + uVar12 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)((uVar12 + uVar14 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 1] = uVar9;
  param_1[2] = uVar9;
  uVar9 = (undefined1)((uVar13 + 1 + uVar14 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 2] = uVar9;
  param_1[3] = uVar9;
  param_1[param_3] = (char)((short)(ushort)bVar8 * 2 + bVar2 + uVar12 + 2 >> 2);
  uVar9 = (undefined1)(((short)(ushort)bVar3 * 2 + uVar11 + uVar14 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3] = uVar9;
  param_1[param_3 + 1] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar7 * 2 + uVar13 + 2 + uVar12 & 0x3ff) >> 2);
  param_1[iVar10 + 1] = uVar9;
  param_1[param_3 + 2] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar1 * 2 + bVar4 + 2 + uVar14 & 0x3ff) >> 2);
  param_1[iVar10 + 2] = uVar9;
  param_1[param_3 + 3] = uVar9;
  param_1[param_3 * 2 + 3] = (char)((short)(ushort)bVar4 * 2 + bVar6 + uVar13 + 2 >> 2);
  param_1[iVar10 + 3] = (char)((short)(ushort)bVar6 * 2 + (uint)bVar5 + (uint)bVar4 + 2 >> 2);
  return;
}
