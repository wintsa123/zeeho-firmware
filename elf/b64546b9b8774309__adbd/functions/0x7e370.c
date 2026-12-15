// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080c42，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007e370
// 地址：0x7e370
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0007e370(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00080c42(*(undefined4 *)(param_1 + 0x14));
  }
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}
