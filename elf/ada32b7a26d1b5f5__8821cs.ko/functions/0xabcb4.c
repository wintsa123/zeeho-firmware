// 功能：将调用转交给 EXhalbtcoutsrc_ips_notify。
// 名称：hal_btcoex_IpsNotify
// 地址：0xabcb4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_IpsNotify(void)

{
  EXhalbtcoutsrc_ips_notify(GLBtCoexist);
  return;
}
