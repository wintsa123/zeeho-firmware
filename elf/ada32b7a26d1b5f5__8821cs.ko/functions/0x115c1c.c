// 功能：将调用转交给 _rtw_memcpy。
// 名称：fill_txdesc_for_mp
// 地址：0x115c1c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void fill_txdesc_for_mp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_2,param_1 + 0x3158,0x30,param_2,param_4);
  return;
}
