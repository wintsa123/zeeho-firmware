// 功能：将调用转交给 rtw_hal_data_deinit，不传入参数。
// 名称：rtw_hal_free_data
// 地址：0x900dc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hal_free_data(void)

{
  rtw_hal_data_deinit();
  return;
}
