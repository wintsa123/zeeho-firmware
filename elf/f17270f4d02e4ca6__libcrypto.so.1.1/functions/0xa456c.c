// 功能：将调用转交给 OPENSSL_sk_pop_free。
// 名称：SCT_LIST_free
// 地址：0xa456c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void SCT_LIST_free(undefined4 param_1)

{
  OPENSSL_sk_pop_free(param_1,SCT_free + 1);
  return;
}
