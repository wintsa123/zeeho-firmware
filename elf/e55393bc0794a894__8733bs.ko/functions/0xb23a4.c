// 功能：将调用转交给 rtl8733b_deinit，不传入参数。
// 名称：rtl8733bs_deinit
// 地址：0xb23a4
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_deinit(void)

{
  rtl8733b_deinit();
  return;
}
