// 功能：将调用转交给 hal_btcoex_btset_testode，不传入参数。
// 名称：rtw_btcoex_btset_testmode
// 地址：0x60e80
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_btset_testmode(void)

{
  hal_btcoex_btset_testode();
  return;
}
