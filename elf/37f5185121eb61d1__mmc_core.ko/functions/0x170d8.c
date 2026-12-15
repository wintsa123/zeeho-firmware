// 功能：实现 mmc_sdio_runtime_suspend：处理相关业务逻辑；调用 __mmc_claim_host、mmc_power_off、mmc_release_host，返回处理结果。
// 名称：mmc_sdio_runtime_suspend
// 地址：0x170d8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_sdio_runtime_suspend(undefined4 param_1)

{
  __mmc_claim_host(param_1,0);
  mmc_power_off(param_1);
  mmc_release_host(param_1);
  return 0;
}
