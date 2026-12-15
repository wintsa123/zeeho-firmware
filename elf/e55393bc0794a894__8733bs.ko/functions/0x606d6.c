// 功能：将调用转交给 hal_btcoex_set_policy_control，不传入参数。
// 名称：rtw_btcoex_set_policy_control
// 地址：0x606d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_set_policy_control(void)

{
  hal_btcoex_set_policy_control();
  return;
}
