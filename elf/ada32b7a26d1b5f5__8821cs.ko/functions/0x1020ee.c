// 功能：将调用转交给 hal8821c_wifi_only_switch_antenna，不传入参数。
// 名称：ex_hal8821c_wifi_only_connectnotify
// 地址：0x1020ee
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void ex_hal8821c_wifi_only_connectnotify(void)

{
  hal8821c_wifi_only_switch_antenna();
  return;
}
