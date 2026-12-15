// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_0015b1c4
// 地址：0x15b1c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0015b1c4(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = ((int)((uint)*(byte *)((int)param_1 + (3 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (2 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (1 - param_2)) +
                 (uint)*(byte *)((int)param_1 - param_2) + 2) >> 2) * 0x1010101;
  iVar1 = ((int)((uint)*(byte *)((int)param_1 + (7 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (4 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (5 - param_2)) +
                 (uint)*(byte *)((int)param_1 + (6 - param_2)) + 2) >> 2) * 0x1010101;
  *param_1 = iVar2;
  param_1[1] = iVar1;
  *(int *)((int)param_1 + param_2) = iVar2;
  *(int *)((int)param_1 + param_2 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 2) = iVar2;
  *(int *)((int)param_1 + param_2 * 2 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 3) = iVar2;
  *(int *)((int)param_1 + param_2 * 3 + 4) = iVar1;
  param_1[param_2] = iVar2;
  param_1[param_2 + 1] = iVar1;
  *(int *)((int)param_1 + param_2 * 5) = iVar2;
  *(int *)((int)param_1 + param_2 * 5 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 6) = iVar2;
  *(int *)((int)param_1 + param_2 * 6 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 7) = iVar2;
  *(int *)((int)param_1 + param_2 * 7 + 4) = iVar1;
  param_1[param_2 * 2] = iVar2;
  param_1[param_2 * 2 + 1] = iVar1;
  *(int *)((int)param_1 + param_2 * 9) = iVar2;
  *(int *)((int)param_1 + param_2 * 9 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 10) = iVar2;
  *(int *)((int)param_1 + param_2 * 10 + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 0xb) = iVar2;
  *(int *)((int)param_1 + param_2 * 0xb + 4) = iVar1;
  param_1[param_2 * 3] = iVar2;
  param_1[param_2 * 3 + 1] = iVar1;
  *(int *)((int)param_1 + param_2 * 0xd) = iVar2;
  *(int *)((int)param_1 + param_2 * 0xd + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 0xe) = iVar2;
  *(int *)((int)param_1 + param_2 * 0xe + 4) = iVar1;
  *(int *)((int)param_1 + param_2 * 0xf) = iVar2;
  *(int *)((int)param_1 + param_2 * 0xf + 4) = iVar1;
  return;
}
