// 功能：实现 mmc_sd_reset：清理、释放相关资源或注销对象；调用 mmc_power_cycle、FUN_00016564，读写参数对象字段。
// 名称：mmc_sd_reset
// 地址：0x16a7c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sd_reset(int param_1)

{
  mmc_power_cycle(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  FUN_00016564(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  return;
}
