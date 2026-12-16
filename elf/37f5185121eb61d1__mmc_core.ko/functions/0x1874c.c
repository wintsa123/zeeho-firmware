// 功能：将调用转交给 bus_unregister。
// 名称：sdio_unregister_bus
// 地址：0x1874c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_unregister_bus(void)

{
  bus_unregister(&_LANCHOR0);
  return;
}
