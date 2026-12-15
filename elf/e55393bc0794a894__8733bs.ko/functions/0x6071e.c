// 功能：将调用转交给 hal_btcoex_do_reduce_wl_pwr_lvl，不传入参数。
// 名称：rtw_btcoex_do_reduce_wl_pwr_lvl
// 地址：0x6071e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_do_reduce_wl_pwr_lvl(void)

{
  hal_btcoex_do_reduce_wl_pwr_lvl();
  return;
}
