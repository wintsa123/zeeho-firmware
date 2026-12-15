// 功能：实现 ex_hal_sdio_multi_if_bus_available：处理相关业务逻辑；返回处理结果。
// 名称：ex_hal_sdio_multi_if_bus_available
// 地址：0xb42ee
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool ex_hal_sdio_multi_if_bus_available(void)

{
  return rtw_sdio_multi_state == 0;
}
