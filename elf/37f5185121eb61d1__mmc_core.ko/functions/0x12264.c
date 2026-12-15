// 功能：通过表中偏移 0x14 处的函数指针转发调用。
// 名称：mmc_runtime_suspend
// 地址：0x12264
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_runtime_suspend(int param_1)

{
  (**(code **)(*(int *)(*(int *)(param_1 + -8) + 0x22c) + 0x14))();
  return;
}
