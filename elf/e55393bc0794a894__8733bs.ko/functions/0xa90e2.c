// 功能：将调用转交给 rtw_btc_ex_wl_rfk_notify，不传入参数。
// 名称：EXhalbtcoutsrc_WL_RFK_Notify
// 地址：0xa90e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void EXhalbtcoutsrc_WL_RFK_Notify(void)

{
  rtw_btc_ex_wl_rfk_notify();
  return;
}
