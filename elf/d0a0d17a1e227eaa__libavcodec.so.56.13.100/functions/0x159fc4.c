// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_00159fc4
// 地址：0x159fc4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159fc4(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;

  iVar9 = param_3 * 2;
  bVar1 = param_1[~param_3];
  uVar12 = (uint)bVar1;
  bVar7 = param_1[1 - param_3];
  bVar2 = param_1[2 - param_3];
  bVar3 = param_1[-param_3];
  bVar4 = param_1[param_3 - 1];
  uVar10 = (uint)bVar4;
  bVar5 = param_1[iVar9 + -1];
  uVar14 = (uint)bVar5;
  bVar6 = param_1[param_3 * 3 + -1];
  iVar11 = (byte)param_1[-1] + 2;
  iVar13 = (byte)param_1[-1] + 1;
  uVar8 = (undefined1)((uVar12 + iVar13 & 0x1ff) >> 1);
  param_1[param_3 + 2] = uVar8;
  *param_1 = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar1 * 2 + (uint)bVar3 + iVar11 & 0x3ff) >> 2);
  param_1[param_3 + 3] = uVar8;
  param_1[2] = (char)((short)(ushort)bVar3 * 2 + bVar7 + uVar12 + 2 >> 2);
  param_1[3] = (char)((short)(ushort)bVar7 * 2 + (uint)bVar2 + (uint)bVar3 + 2 >> 2);
  param_1[1] = uVar8;
  uVar8 = (undefined1)((iVar13 + uVar10 & 0x1ff) >> 1);
  param_1[iVar9 + 2] = uVar8;
  param_1[param_3] = uVar8;
  uVar8 = (undefined1)((uVar12 + uVar10 + iVar13 * 2 & 0x3ff) >> 2);
  param_1[iVar9 + 3] = uVar8;
  param_1[param_3 + 1] = uVar8;
  uVar8 = (undefined1)((uVar10 + 1 + uVar14 & 0x1ff) >> 1);
  param_1[param_3 * 3 + 2] = uVar8;
  param_1[param_3 * 2] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar4 * 2 + uVar14 + iVar11 & 0x3ff) >> 2);
  param_1[param_3 * 3 + 3] = uVar8;
  param_1[iVar9 + 1] = uVar8;
  param_1[param_3 * 3] = (char)(bVar6 + uVar14 + 1 >> 1);
  param_1[param_3 * 3 + 1] = (char)((short)(ushort)bVar5 * 2 + uVar10 + 2 + (uint)bVar6 >> 2);
  return;
}
