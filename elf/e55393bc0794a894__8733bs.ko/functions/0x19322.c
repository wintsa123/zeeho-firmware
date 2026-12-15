// 功能：将 _rtw_get_current_time() 写入 DAT_001c5550。
// 名称：rtw_sta_linking_test_set_start
// 地址：0x19322
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_sta_linking_test_set_start(void)

{
  DAT_001c5550 = _rtw_get_current_time();
  return;
}
