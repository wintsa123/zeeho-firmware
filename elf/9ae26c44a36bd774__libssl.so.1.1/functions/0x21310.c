// 功能：通过过程链接表转发对 CRYPTO_THREAD_lock_free 的调用。
// 名称：CRYPTO_THREAD_lock_free
// 地址：0x21310
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_THREAD_lock_free(void)

{
  CRYPTO_THREAD_lock_free();
  return;
}
