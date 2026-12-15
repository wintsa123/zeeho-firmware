// 功能：将调用转交给 halbtcoutsrc_GetBtReg_with_status。
// 名称：hal_btcoex_btreg_read
// 地址：0xac4f8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void hal_btcoex_btreg_read(void)

{
  halbtcoutsrc_GetBtReg_with_status(GLBtCoexist);
  return;
}
