// 功能：将调用转交给 debugfs_remove_recursive。
// 名称：mmc_remove_card_debugfs
// 地址：0x1a194
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_remove_card_debugfs(int param_1)

{
  debugfs_remove_recursive(*(undefined4 *)(param_1 + 0x330));
  return;
}
