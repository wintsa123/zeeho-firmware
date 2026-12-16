// 功能：将调用转交给 hal_btcoex_set_policy_control，不传入参数。
// 名称：rtw_btcoex_set_policy_control
// 地址：0x60d6e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_set_policy_control(void)

{
  hal_btcoex_set_policy_control();
  return;
}
