// 功能：将调用转交给 __cxa_vec_new。
// 名称：__aeabi_vec_new_nocookie
// 地址：0x41c9d3d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_new_nocookie(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  __cxa_vec_new(param_2,param_1,0,param_3,0);
  return;
}
