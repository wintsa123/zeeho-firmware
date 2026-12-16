// 功能：将调用转交给 rtw_is_scan_deny，不传入参数。
// 名称：_rtw_mi_is_scan_deny
// 地址：0x3c1fc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_mi_is_scan_deny(void)

{
  rtw_is_scan_deny();
  return;
}
