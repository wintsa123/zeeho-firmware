// 功能：将调用转交给 _rtw_write32。
// 名称：halbtcoutsrc_Write4Byte
// 地址：0xa9894
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Write4Byte(int param_1)

{
  _rtw_write32(*(undefined4 *)(param_1 + 4));
  return;
}
