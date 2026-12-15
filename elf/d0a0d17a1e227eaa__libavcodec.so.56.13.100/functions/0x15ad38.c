// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015ad38
// 地址：0x15ad38
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015ad38(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = param_2 * 3;
  iVar3 = (uint)*(byte *)((int)param_1 + -1) * 0x1010101;
  *param_1 = iVar3;
  param_1[1] = iVar3;
  iVar3 = (uint)*(byte *)((int)param_1 + param_2 + -1) * 0x1010101;
  *(int *)((int)param_1 + param_2) = iVar3;
  *(int *)((int)param_1 + param_2 + 4) = iVar3;
  iVar3 = param_2 * 5;
  iVar4 = (uint)*(byte *)((int)param_1 + param_2 * 2 + -1) * 0x1010101;
  *(int *)((int)param_1 + param_2 * 2) = iVar4;
  *(int *)((int)param_1 + param_2 * 2 + 4) = iVar4;
  iVar4 = (uint)*(byte *)((int)param_1 + iVar2 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar2) = iVar4;
  *(int *)((int)param_1 + iVar2 + 4) = iVar4;
  iVar2 = param_2 * 6;
  iVar4 = param_2 * 7;
  iVar1 = (uint)*(byte *)((int)param_1 + param_2 * 4 + -1) * 0x1010101;
  param_1[param_2] = iVar1;
  param_1[param_2 + 1] = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar3 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar3) = iVar1;
  *(int *)((int)param_1 + iVar3 + 4) = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar2 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar2) = iVar1;
  iVar3 = param_2 * 9;
  *(int *)((int)param_1 + iVar2 + 4) = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar4 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar4) = iVar1;
  iVar2 = param_2 * 10;
  *(int *)((int)param_1 + iVar4 + 4) = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + param_2 * 8 + -1) * 0x1010101;
  param_1[param_2 * 2] = iVar1;
  iVar4 = param_2 * 0xb;
  param_1[param_2 * 2 + 1] = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar3 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar3) = iVar1;
  *(int *)((int)param_1 + iVar3 + 4) = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar2 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar2) = iVar1;
  iVar3 = param_2 * 0xd;
  *(int *)((int)param_1 + iVar2 + 4) = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar4 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar4) = iVar1;
  iVar2 = param_2 * 0xe;
  *(int *)((int)param_1 + iVar4 + 4) = iVar1;
  iVar4 = param_2 * 0xf;
  iVar1 = (uint)*(byte *)((int)param_1 + param_2 * 0xc + -1) * 0x1010101;
  param_1[param_2 * 3] = iVar1;
  param_1[param_2 * 3 + 1] = iVar1;
  iVar1 = (uint)*(byte *)((int)param_1 + iVar3 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar3) = iVar1;
  *(int *)((int)param_1 + iVar3 + 4) = iVar1;
  iVar3 = (uint)*(byte *)((int)param_1 + iVar2 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar2) = iVar3;
  *(int *)((int)param_1 + iVar2 + 4) = iVar3;
  iVar2 = (uint)*(byte *)((int)param_1 + iVar4 + -1) * 0x1010101;
  *(int *)((int)param_1 + iVar4) = iVar2;
  *(int *)((int)param_1 + iVar4 + 4) = iVar2;
  return;
}
