// 功能：将调用转交给 _rtw_read16。
// 名称：halbtcoutsrc_Read2Byte
// 地址：0xa97f2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void halbtcoutsrc_Read2Byte(int param_1)

{
  _rtw_read16(*(undefined4 *)(param_1 + 4));
  return;
}
