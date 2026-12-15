// 功能：将调用转交给 _rtw_memcpy。
// 名称：rtw_get_chplan_worldwide
// 地址：0x48be0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_get_chplan_worldwide
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1,&DAT_00119b60,6,param_4,param_4);
  return;
}
