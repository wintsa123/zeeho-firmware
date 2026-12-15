// 功能：将调用转交给 sk_free。
// 名称：FUN_001d81b8
// 地址：0x1d81b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001d81b8(_STACK *param_1)

{
  sk_free(param_1);
  return;
}
