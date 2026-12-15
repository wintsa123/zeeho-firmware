// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_003bb63c
// 地址：0x3bb63c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb63c(undefined1 *param_1,int param_2,byte *param_3,byte *param_4)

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

  bVar1 = param_4[2];
  bVar4 = param_4[1];
  bVar5 = param_3[2];
  bVar6 = param_3[1];
  iVar10 = param_2 * 3;
  bVar2 = param_3[3];
  bVar8 = param_4[-1];
  bVar7 = *param_4;
  bVar3 = param_4[3];
  param_1[iVar10] = (char)((int)((uint)*param_3 + (short)(ushort)bVar6 * 2 + (uint)bVar5 + 2) >> 2);
  uVar9 = (undefined1)(((uint)bVar6 + (short)(ushort)bVar5 * 2 + (uint)bVar2 + 2 & 0x3ff) >> 2);
  param_1[iVar10 + 1] = uVar9;
  param_1[param_2 * 2] = uVar9;
  uVar9 = (undefined1)(((uint)bVar5 + (short)(ushort)bVar2 * 2 + (uint)bVar8 + 2 & 0x3ff) >> 2);
  param_1[iVar10 + 2] = uVar9;
  param_1[param_2 * 2 + 1] = uVar9;
  param_1[param_2] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar8 * 2 + (uint)bVar2 + (uint)bVar7 + 2 & 0x3ff) >> 2);
  param_1[iVar10 + 3] = uVar9;
  param_1[param_2 * 2 + 2] = uVar9;
  param_1[param_2 + 1] = uVar9;
  *param_1 = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar7 * 2 + (uint)bVar8 + (uint)bVar4 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 2 + 3] = uVar9;
  param_1[param_2 + 2] = uVar9;
  param_1[1] = uVar9;
  uVar9 = (undefined1)(((short)(ushort)bVar4 * 2 + (uint)bVar7 + (uint)bVar1 + 2 & 0x3ff) >> 2);
  param_1[param_2 + 3] = uVar9;
  param_1[2] = uVar9;
  param_1[3] = (char)((int)((uint)bVar3 + (short)(ushort)bVar1 * 2 + (uint)bVar4 + 2) >> 2);
  return;
}
