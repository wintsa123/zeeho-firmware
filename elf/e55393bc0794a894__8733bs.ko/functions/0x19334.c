// 功能：实现 rtw_sta_linking_test_wait_done：检查条件或比较数据并返回判断结果；调用 _rtw_get_passing_time_ms，操作全局量 DAT_001c5550、DAT_001c5554，返回处理结果。
// 名称：rtw_sta_linking_test_wait_done
// 地址：0x19334
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_sta_linking_test_wait_done(void)

{
  uint uVar1;

  uVar1 = _rtw_get_passing_time_ms(DAT_001c5550);
  return DAT_001c5554 <= uVar1;
}
