// 功能：实现 __aeabi_vec_dtor_cookie：处理相关业务逻辑；调用 __cxa_vec_dtor，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__aeabi_vec_dtor_cookie
// 地址：0x41c9d434
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

int __aeabi_vec_dtor_cookie(int param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    __cxa_vec_dtor(param_1,*(undefined4 *)(param_1 + -4),*(undefined4 *)(param_1 + -8),param_2);
    param_1 = param_1 + -8;
  }
  return param_1;
}
