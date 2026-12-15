// 功能：将调用转交给 EXhalbtcoutsrc_ips_notify。
// 名称：hal_btcoex_IpsNotify
// 地址：0xa9450
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_IpsNotify(void)

{
  EXhalbtcoutsrc_ips_notify(GLBtCoexist);
  return;
}
