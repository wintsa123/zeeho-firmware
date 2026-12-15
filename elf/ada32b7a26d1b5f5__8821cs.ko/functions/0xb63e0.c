// 功能：将调用转交给 _rtw_read32。
// 名称：rtl8821cs_get_interrupt
// 地址：0xb63e0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_get_interrupt
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_read32(param_1,0x10250018,param_3,param_4,param_4);
  return;
}
