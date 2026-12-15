// 功能：初始化 module。
// 名称：init_module
// 地址：0x1a1a0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int init_module(void)

{
  int iVar1;

  iVar1 = mmc_register_bus();
  if (iVar1 == 0) {
    iVar1 = mmc_register_host_class();
    if (iVar1 == 0) {
      iVar1 = sdio_register_bus();
      if (iVar1 == 0) {
        return 0;
      }
      mmc_unregister_host_class();
    }
    mmc_unregister_bus();
  }
  return iVar1;
}
