// 功能：将调用转交给 rtw_btc_ex_wl_status_change_notify，不传入参数。
// 名称：EXhalbtcoutsrc_WLStatusChangeNotify
// 地址：0xa8c68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_WLStatusChangeNotify(void)

{
  rtw_btc_ex_wl_status_change_notify();
  return;
}
