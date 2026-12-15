// 功能：将调用转交给 EXhalbtcoutsrc_SwitchBtTRxMask。
// 名称：hal_btcoex_SwitchBtTRxMask
// 地址：0xa95fc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_SwitchBtTRxMask(void)

{
  EXhalbtcoutsrc_SwitchBtTRxMask(GLBtCoexist);
  return;
}
