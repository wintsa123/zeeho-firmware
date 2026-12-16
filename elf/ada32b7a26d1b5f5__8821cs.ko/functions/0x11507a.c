// 功能：写入 bbreg。
// 名称：write_bbreg
// 地址：0x11507a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void write_bbreg(void)

{
  rtw_hal_write_bbreg();
  return;
}
