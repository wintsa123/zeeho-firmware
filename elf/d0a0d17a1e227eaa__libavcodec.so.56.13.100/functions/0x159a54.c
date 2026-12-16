// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1010101。
// 名称：FUN_00159a54
// 地址：0x159a54
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00159a54(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = ((int)((uint)*(byte *)((int)param_1 + param_3 + -1) + (uint)*(byte *)((int)param_1 + -1) +
                 (uint)*(byte *)((int)param_1 + param_3 * 2 + -1) +
                 (uint)*(byte *)((int)param_1 + param_3 * 3 + -1) + 2) >> 2) * 0x1010101;
  *param_1 = iVar1;
  *(int *)((int)param_1 + param_3) = iVar1;
  *(int *)((int)param_1 + param_3 * 2) = iVar1;
  *(int *)((int)param_1 + param_3 * 3) = iVar1;
  return;
}
