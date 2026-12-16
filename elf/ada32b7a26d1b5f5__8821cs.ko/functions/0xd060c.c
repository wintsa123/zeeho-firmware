// 功能：将调用转交给 _rtw_memcmp。
// 名称：odm_compare_memory
// 地址：0xd060c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_compare_memory(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memcmp(param_2,param_3,param_4,param_4,param_4);
  return;
}
