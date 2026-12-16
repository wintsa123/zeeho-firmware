// 功能：实现 sdio_unregister_driver：清理、释放相关资源或注销对象；调用 driver_unregister，读写参数对象字段。
// 名称：sdio_unregister_driver
// 地址：0x186fc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_unregister_driver(int param_1)

{
  *(undefined1 **)(param_1 + 0x14) = &_LANCHOR0;
  driver_unregister(param_1 + 0x10);
  return;
}
