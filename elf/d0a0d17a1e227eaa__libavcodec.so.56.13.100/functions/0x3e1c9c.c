// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xb19、0x235、0x649。
// 名称：FUN_003e1c9c
// 地址：0x3e1c9c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e1c9c(short *param_1)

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

  iVar7 = param_1[8] * 0xb19 + param_1[0x38] * 0x235 + 4 >> 3;
  iVar6 = param_1[0x28] * 0x649 + param_1[0x18] * 0x968 + 4 >> 3;
  iVar3 = param_1[8] * 0x235 + param_1[0x38] * -0xb19 + 4 >> 3;
  iVar1 = param_1[0x28] * 0x968 + param_1[0x18] * -0x649 + 4 >> 3;
  iVar2 = param_1[0x10] * 0xa74 + param_1[0x30] * 0x454 + 4 >> 3;
  iVar5 = ((int)*param_1 + (int)param_1[0x20]) * 0x100;
  iVar10 = ((int)*param_1 - (int)param_1[0x20]) * 0x100;
  iVar11 = iVar2 + iVar5;
  iVar8 = param_1[0x10] * 0x454 + param_1[0x30] * -0xa74 + 4 >> 3;
  iVar5 = iVar5 - iVar2;
  iVar4 = (((iVar7 - iVar6) + iVar3) - iVar1) * 0xb5 + 0x80 >> 8;
  iVar9 = iVar8 + iVar10;
  iVar10 = iVar10 - iVar8;
  iVar2 = (((iVar7 - iVar6) - iVar3) + iVar1) * 0xb5 + 0x80 >> 8;
  *param_1 = (short)(iVar11 + iVar7 + iVar6 + 0x2000 >> 0xe);
  param_1[0x38] = (short)(((iVar11 - iVar7) - iVar6) + 0x2000 >> 0xe);
  param_1[8] = (short)(iVar9 + iVar4 + 0x2000 >> 0xe);
  param_1[0x30] = (short)((iVar9 - iVar4) + 0x2000 >> 0xe);
  param_1[0x10] = (short)(iVar10 + iVar2 + 0x2000 >> 0xe);
  param_1[0x28] = (short)((iVar10 - iVar2) + 0x2000 >> 0xe);
  param_1[0x18] = (short)(iVar5 + iVar3 + iVar1 + 0x2000 >> 0xe);
  param_1[0x20] = (short)(((iVar5 - iVar3) - iVar1) + 0x2000 >> 0xe);
  return;
}
