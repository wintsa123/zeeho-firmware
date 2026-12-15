// 功能：通过过程链接表转发对 CRYPTO_free_locked 的调用。
// 名称：CRYPTO_free_locked
// 地址：0xde00c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void CRYPTO_free_locked(void *ptr)

{
  CRYPTO_free_locked(ptr);
  return;
}
