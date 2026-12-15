// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x3ff。
// 名称：FUN_003bb594
// 地址：0x3bb594
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bb594(undefined1 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uVar8;

  bVar1 = param_4[1];
  bVar4 = param_4[3];
  bVar2 = param_4[4];
  bVar5 = param_4[2];
  bVar3 = param_4[5];
  bVar6 = param_4[6];
  bVar7 = param_4[7];
  *param_1 = (char)((int)((uint)bVar5 + (short)(ushort)bVar1 * 2 + (uint)*param_4 + 2) >> 2);
  uVar8 = (undefined1)(((short)(ushort)bVar5 * 2 + (uint)bVar1 + (uint)bVar4 + 2 & 0x3ff) >> 2);
  param_1[param_2] = uVar8;
  param_1[1] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar4 * 2 + (uint)bVar5 + (uint)bVar2 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 2] = uVar8;
  param_1[param_2 + 1] = uVar8;
  param_1[2] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar2 * 2 + (uint)bVar4 + (uint)bVar3 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3] = uVar8;
  param_1[param_2 * 2 + 1] = uVar8;
  param_1[param_2 + 2] = uVar8;
  param_1[3] = uVar8;
  uVar8 = (undefined1)(((uint)bVar6 + (short)(ushort)bVar3 * 2 + (uint)bVar2 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3 + 1] = uVar8;
  param_1[param_2 * 2 + 2] = uVar8;
  param_1[param_2 + 3] = uVar8;
  uVar8 = (undefined1)(((short)(ushort)bVar6 * 2 + (uint)bVar3 + (uint)bVar7 + 2 & 0x3ff) >> 2);
  param_1[param_2 * 3 + 2] = uVar8;
  param_1[param_2 * 2 + 3] = uVar8;
  param_1[param_2 * 3 + 3] = bVar7;
  return;
}
