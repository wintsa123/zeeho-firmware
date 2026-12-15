// 功能：实现 _halmac_memcpy：处理相关业务逻辑；调用 _rtw_memcpy。
// 名称：_halmac_memcpy
// 地址：0xb679c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
_halmac_memcpy(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcpy(param_2,param_3,param_4,param_4,param_4);
  return 1;
}
