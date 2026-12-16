// 功能：将调用转交给 OPENSSL_sk_free。
// 名称：FUN_004ebafe
// 地址：0x4ebafe
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebafe(undefined4 param_1)

{
  OPENSSL_sk_free(param_1);
  return;
}
