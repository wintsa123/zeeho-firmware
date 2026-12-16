// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xb19、0x235、0x649。
// 名称：FUN_003e1b70
// 地址：0x3e1b70
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003e1b70(short *param_1)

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

  iVar6 = param_1[1] * 0xb19 + param_1[7] * 0x235;
  iVar5 = param_1[1] * 0x235 + param_1[7] * -0xb19;
  iVar10 = param_1[5] * 0x649 + param_1[3] * 0x968;
  iVar3 = param_1[5] * 0x968 + param_1[3] * -0x649;
  iVar1 = ((int)*param_1 + (int)param_1[4]) * 0x800;
  iVar4 = param_1[2] * 0xa74 + param_1[6] * 0x454;
  iVar9 = param_1[2] * 0x454 + param_1[6] * -0xa74;
  iVar7 = iVar4 + iVar1;
  iVar2 = ((int)*param_1 - (int)param_1[4]) * 0x800;
  iVar1 = iVar1 - iVar4;
  iVar8 = iVar9 + iVar2;
  iVar2 = iVar2 - iVar9;
  iVar4 = (((iVar6 - iVar10) + iVar5) - iVar3) * 0xb5 + 0x80 >> 8;
  iVar9 = (((iVar6 - iVar10) - iVar5) + iVar3) * 0xb5 + 0x80 >> 8;
  *param_1 = (short)((uint)(iVar7 + iVar6 + iVar10 + 0x80) >> 8);
  param_1[7] = (short)((uint)(((iVar7 - iVar6) - iVar10) + 0x80) >> 8);
  param_1[1] = (short)((uint)(iVar8 + iVar4 + 0x80) >> 8);
  param_1[6] = (short)((uint)((iVar8 - iVar4) + 0x80) >> 8);
  param_1[2] = (short)((uint)(iVar2 + iVar9 + 0x80) >> 8);
  param_1[5] = (short)((uint)((iVar2 - iVar9) + 0x80) >> 8);
  param_1[3] = (short)((uint)(iVar1 + iVar5 + iVar3 + 0x80) >> 8);
  param_1[4] = (short)((uint)(((iVar1 - iVar5) - iVar3) + 0x80) >> 8);
  return;
}
