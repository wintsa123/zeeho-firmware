// 功能：将调用转交给 __cxa_vec_new。
// 名称：__aeabi_vec_new_cookie
// 地址：0x41c9d404
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void __aeabi_vec_new_cookie
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __cxa_vec_new(param_2,param_1,8,param_3,param_4);
  return;
}
