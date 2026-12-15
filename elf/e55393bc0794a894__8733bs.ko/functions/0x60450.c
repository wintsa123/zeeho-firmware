// 功能：将调用转交给 hal_btcoex_wifionly_initlizevariables，不传入参数。
// 名称：rtw_btcoex_wifionly_initialize
// 地址：0x60450
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_wifionly_initialize(void)

{
  hal_btcoex_wifionly_initlizevariables();
  return;
}
