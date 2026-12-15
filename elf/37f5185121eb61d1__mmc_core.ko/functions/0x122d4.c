// 功能：实现 mmc_unregister_driver：清理、释放相关资源或注销对象；调用 driver_unregister，读写参数对象字段。
// 名称：mmc_unregister_driver
// 地址：0x122d4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_unregister_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_unregister();
  return;
}
