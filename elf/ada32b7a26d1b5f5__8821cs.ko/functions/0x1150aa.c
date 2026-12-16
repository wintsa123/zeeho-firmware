// 功能：写入 rfreg。
// 名称：write_rfreg
// 地址：0x1150aa
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void write_rfreg(void)

{
  rtw_hal_write_rfreg();
  return;
}
