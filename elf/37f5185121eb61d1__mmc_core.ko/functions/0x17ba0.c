// 功能：实现 mmc_sdio_runtime_resume：处理相关业务逻辑；调用 __mmc_claim_host、mmc_power_up、mmc_sdio_power_restore、mmc_release_host，读写参数对象字段。
// 名称：mmc_sdio_runtime_resume
// 地址：0x17ba0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4
mmc_sdio_runtime_resume(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  __mmc_claim_host(param_1,0,param_3,param_4,param_4);
  mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  uVar1 = mmc_sdio_power_restore(param_1);
  mmc_release_host(param_1);
  return uVar1;
}
