// 功能：将调用转交给 hal_btcoex_btreg_write，不传入参数。
// 名称：rtw_btcoex_btreg_write
// 地址：0x60e78
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_btcoex_btreg_write(void)

{
  hal_btcoex_btreg_write();
  return;
}
