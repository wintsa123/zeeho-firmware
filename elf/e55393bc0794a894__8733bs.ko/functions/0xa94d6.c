// 功能：将调用转交给 rtw_btc_ex_wl_rfk_notify。
// 名称：hal_btcoex_WLRFKNotify
// 地址：0xa94d6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_WLRFKNotify(void)

{
  rtw_btc_ex_wl_rfk_notify(GLBtCoexist);
  return;
}
