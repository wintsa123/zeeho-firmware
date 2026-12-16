// 功能：将调用转交给 CRYPTO_zalloc。
// 名称：ASYNC_WAIT_CTX_new
// 地址：0x7762c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void ASYNC_WAIT_CTX_new(void)

{
  CRYPTO_zalloc(0xc,"crypto/async/async_wait.c",0x11);
  return;
}
