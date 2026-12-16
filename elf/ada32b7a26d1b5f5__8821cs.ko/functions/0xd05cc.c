// 功能：将调用转交给 dbg_rtw_vmfree。
// 名称：odm_free_memory
// 地址：0xd05cc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void odm_free_memory(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dbg_rtw_vmfree(param_2,param_3,0,"odm_free_memory",0x19d);
  return;
}
