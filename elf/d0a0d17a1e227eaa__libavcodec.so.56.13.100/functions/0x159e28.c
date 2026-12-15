// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_00159e28
// 地址：0x159e28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159e28(undefined1 *param_1,byte *param_2,int param_3)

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
  uint uVar11;
  uint uVar12;
  uint uVar13;

  bVar6 = param_2[2];
  bVar3 = param_1[-param_3];
  bVar4 = param_1[2 - param_3];
  uVar11 = (uint)bVar4;
  bVar1 = *param_2;
  uVar10 = (uint)bVar1;
  bVar2 = param_2[1];
  bVar5 = param_1[1 - param_3];
  uVar12 = (uint)bVar5;
  bVar7 = param_1[3 - param_3];
  uVar13 = (uint)bVar7;
  *param_1 = (char)(bVar3 + uVar12 + 1 >> 1);
  iVar9 = param_3 * 3;
  uVar8 = (undefined1)((uVar12 + uVar11 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)((uVar11 + uVar13 + 1 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 1] = uVar8;
  param_1[2] = uVar8;
  uVar8 = (undefined1)((uVar10 + 1 + uVar13 & 0x1ff) >> 1);
  param_1[param_3 * 2 + 2] = uVar8;
  param_1[3] = uVar8;
  param_1[param_3 * 2 + 3] = (char)(bVar2 + uVar10 + 1 >> 1);
  param_1[param_3] = (char)((short)(ushort)bVar5 * 2 + bVar3 + uVar11 + 2 >> 2);
  uVar8 = (undefined1)(((short)(ushort)bVar4 * 2 + uVar12 + uVar13 + 2 & 0x3ff) >> 2);
  param_1[param_3 * 3] = uVar8;
  param_1[param_3 + 1] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar7 * 2 + uVar10 + 2 + uVar11 & 0x3ff) >> 2);
  param_1[iVar9 + 1] = uVar8;
  param_1[param_3 + 2] = uVar8;
  uVar8 = (undefined1)((uVar13 + (short)(ushort)bVar1 * 2 + bVar2 + 2 & 0x3ff) >> 2);
  param_1[iVar9 + 2] = uVar8;
  param_1[param_3 + 3] = uVar8;
  param_1[iVar9 + 3] = (char)((short)(ushort)bVar2 * 2 + bVar6 + uVar10 + 2 >> 2);
  return;
}
