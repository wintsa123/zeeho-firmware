// 功能：将调用转交给 OPENSSL_sk_pop_free。
// 名称：FUN_00479a4c
// 地址：0x479a4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00479a4c(undefined4 param_1,undefined4 param_2)

{
  OPENSSL_sk_pop_free(param_1,param_2);
  return;
}
