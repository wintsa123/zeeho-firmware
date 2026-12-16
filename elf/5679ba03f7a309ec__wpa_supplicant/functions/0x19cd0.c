// 功能：通过过程链接表转发对 CRYPTO_free 的调用。
// 名称：CRYPTO_free
// 地址：0x19cd0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void CRYPTO_free(void *ptr)

{
  CRYPTO_free(ptr);
  return;
}
