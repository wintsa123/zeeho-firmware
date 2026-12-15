// 功能：将调用转交给 _rtw_write32。
// 名称：rtl8821cs_update_himr
// 地址：0xb6410
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtl8821cs_update_himr
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_write32(param_1,0x10250014,param_2,param_4,param_4);
  return;
}
