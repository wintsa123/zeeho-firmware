// 功能：通过过程链接表转发对 CRYPTO_THREAD_read_lock 的调用。
// 名称：CRYPTO_THREAD_read_lock
// 地址：0x216c4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_THREAD_read_lock(void)

{
  CRYPTO_THREAD_read_lock();
  return;
}
