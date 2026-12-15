// 功能：实现 mmc_register_driver：初始化、分配或创建对象并建立所需关联；调用 driver_register，读写参数对象字段。
// 名称：mmc_register_driver
// 地址：0x122c0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_register_driver(int param_1)

{
  *(undefined1 **)(param_1 + 4) = &_LANCHOR0;
  driver_register();
  return;
}
