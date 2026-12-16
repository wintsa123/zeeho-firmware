// 功能：将调用转交给 sk_pop_free。
// 名称：FUN_001d81bc
// 地址：0x1d81bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001d81bc(_STACK *param_1)

{
  sk_pop_free(param_1,X509_NAME_ENTRY_free);
  return;
}
