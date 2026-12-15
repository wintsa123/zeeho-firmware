// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1ff、0x3ff。
// 名称：FUN_00159f28
// 地址：0x159f28
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159f28(undefined1 *param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  bVar1 = param_1[param_3 * 2 + -1];
  uVar7 = (uint)bVar1;
  bVar2 = param_1[param_3 + -1];
  uVar5 = (uint)bVar2;
  bVar3 = param_1[param_3 * 3 + -1];
  iVar6 = uVar7 + bVar3;
  *param_1 = (char)((byte)param_1[-1] + 1 + uVar5 >> 1);
  param_1[1] = (char)((short)(ushort)bVar2 * 2 + (byte)param_1[-1] + 2 + uVar7 >> 2);
  uVar4 = (undefined1)((uVar5 + 1 + uVar7 & 0x1ff) >> 1);
  param_1[param_3] = uVar4;
  param_1[2] = uVar4;
  uVar4 = (undefined1)(((short)(ushort)bVar1 * 2 + uVar5 + 2 + (uint)bVar3 & 0x3ff) >> 2);
  param_1[param_3 + 1] = uVar4;
  param_1[3] = uVar4;
  uVar4 = (undefined1)((iVar6 + 1U & 0x1ff) >> 1);
  param_1[param_3 * 2] = uVar4;
  param_1[param_3 + 2] = uVar4;
  uVar4 = (undefined1)(((short)(ushort)bVar3 * 2 + iVar6 + 2U & 0x3ff) >> 2);
  param_1[param_3 * 2 + 1] = uVar4;
  param_1[param_3 + 3] = uVar4;
  param_1[param_3 * 3 + 3] = bVar3;
  param_1[param_3 * 3 + 2] = bVar3;
  param_1[param_3 * 2 + 2] = bVar3;
  param_1[param_3 * 3] = bVar3;
  param_1[param_3 * 3 + 1] = bVar3;
  param_1[param_3 * 2 + 3] = bVar3;
  return;
}
