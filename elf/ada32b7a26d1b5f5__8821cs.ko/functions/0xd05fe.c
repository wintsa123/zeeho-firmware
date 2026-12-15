// 功能：将调用转交给 _rtw_memset。
// 名称：odm_memory_set
// 地址：0xd05fe
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_memory_set(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_memset(param_2,param_3,param_4,param_4,param_4);
  return;
}
