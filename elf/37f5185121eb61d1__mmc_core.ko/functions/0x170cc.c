// 功能：将调用转交给 mmc_select_card。
// 名称：mmc_sdio_alive
// 地址：0x170cc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sdio_alive(int param_1)

{
  mmc_select_card(*(undefined4 *)(param_1 + 0x1dc));
  return;
}
