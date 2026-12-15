// 功能：将调用转交给 CRYPTO_clear_free。
// 名称：CRYPTO_gcm128_release
// 地址：0x11d4a4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_gcm128_release(undefined4 param_1)

{
  CRYPTO_clear_free(param_1,0x1a8,"crypto/modes/gcm128.c",0x75f);
  return;
}
