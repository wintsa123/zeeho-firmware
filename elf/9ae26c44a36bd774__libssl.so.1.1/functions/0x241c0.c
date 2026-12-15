// 功能：将调用转交给 CRYPTO_free。
// 名称：FUN_000241c0
// 地址：0x241c0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000241c0(void *param_1)

{
  CRYPTO_free(param_1);
  return;
}
