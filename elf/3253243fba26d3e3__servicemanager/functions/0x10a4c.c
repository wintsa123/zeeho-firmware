// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_00010a4c
// 地址：0x10a4c
// 组件：servicemanager
// 反编译器：Ghidra 12.2

void FUN_00010a4c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 0x20);
  param_1[4] = uVar1;
  *param_1 = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x24);
  param_1[5] = uVar1;
  param_1[1] = uVar1;
  param_1[2] = *(undefined4 *)(param_2 + 0x18);
  param_1[3] = *(uint *)(param_2 + 0x1c) >> 2;
  param_1[6] = 1;
  return;
}
