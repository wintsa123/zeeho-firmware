// 功能：将调用转交给 mmc_send_status。
// 名称：mmc_alive
// 地址：0x12fd4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_alive(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  mmc_send_status(*(undefined4 *)(param_1 + 0x1dc),0,param_3,param_4,param_4);
  return;
}
