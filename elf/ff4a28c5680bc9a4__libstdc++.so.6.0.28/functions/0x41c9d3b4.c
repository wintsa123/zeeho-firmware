// 功能：将调用转交给 __cxa_vec_new。
// 名称：__aeabi_vec_new_cookie_noctor
// 地址：0x41c9d3b4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_new_cookie_noctor(undefined4 param_1,undefined4 param_2)

{
  __cxa_vec_new(param_2,param_1,8,0,0);
  return;
}
