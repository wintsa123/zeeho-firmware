// 功能：将调用转交给 _rtw_memcpy。
// 名称：rtw_get_chplan_worldwide
// 地址：0x48c1c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_get_chplan_worldwide
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_1,&DAT_0011c6d4,5,param_4,param_4);
  return;
}
