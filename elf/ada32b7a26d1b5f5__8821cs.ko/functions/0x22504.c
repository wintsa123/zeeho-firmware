// 功能：返回表达式 *param_1 < 0x21 的值。
// 名称：rtw_validate_ssid
// 地址：0x22504
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_validate_ssid(uint *param_1)

{
  return *param_1 < 0x21;
}
