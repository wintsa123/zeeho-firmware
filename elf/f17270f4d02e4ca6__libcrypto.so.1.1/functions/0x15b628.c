// 功能：将调用转交给 CRYPTO_THREAD_unlock。
// 名称：X509_STORE_unlock
// 地址：0x15b628
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void X509_STORE_unlock(int param_1)

{
  CRYPTO_THREAD_unlock(*(undefined4 *)(param_1 + 0x48));
  return;
}
