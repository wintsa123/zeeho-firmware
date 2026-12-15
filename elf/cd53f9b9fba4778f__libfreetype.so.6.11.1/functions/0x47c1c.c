// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00047c1c
// 地址：0x47c1c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00047c1c(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = param_1[6] + param_1[4] + 1 >> 1;
  iVar6 = param_1[2] + *param_1 + 1 >> 1;
  iVar2 = param_1[4] + param_1[2] + 1 >> 1;
  iVar5 = param_1[5] + param_1[7] + 1 >> 1;
  iVar7 = param_1[1] + param_1[3] + 1 >> 1;
  iVar4 = param_1[3] + param_1[5] + 1 >> 1;
  param_1[0xc] = param_1[6];
  param_1[10] = iVar1;
  iVar3 = iVar1 + iVar2 + 1 >> 1;
  iVar2 = iVar2 + iVar6 + 1 >> 1;
  iVar1 = iVar5 + iVar4 + 1 >> 1;
  iVar4 = iVar4 + iVar7 + 1 >> 1;
  param_1[8] = iVar3;
  param_1[4] = iVar2;
  param_1[2] = iVar6;
  param_1[0xd] = param_1[7];
  param_1[0xb] = iVar5;
  param_1[3] = iVar7;
  param_1[6] = iVar3 + iVar2 + 1 >> 1;
  param_1[9] = iVar1;
  param_1[7] = iVar4 + iVar1 + 1 >> 1;
  param_1[5] = iVar4;
  return;
}
