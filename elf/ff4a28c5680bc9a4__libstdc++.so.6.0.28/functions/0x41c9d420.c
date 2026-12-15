// 功能：实现 __aeabi_vec_dtor：处理相关业务逻辑；调用 __cxa_vec_dtor，读写参数对象字段，返回处理结果。
// 名称：__aeabi_vec_dtor
// 地址：0x41c9d420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __aeabi_vec_dtor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __cxa_vec_dtor(param_1,param_4,param_3,param_2);
  return param_1 + -8;
}
