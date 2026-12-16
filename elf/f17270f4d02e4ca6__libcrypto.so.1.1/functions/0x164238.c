// 功能：将调用转交给 CRYPTO_free。
// 名称：FUN_00164238
// 地址：0x164238
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00164238(void *param_1)

{
  CRYPTO_free(param_1);
  return;
}
