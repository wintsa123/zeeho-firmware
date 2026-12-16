// 功能：调用 pthread_self 并返回其结果。
// 名称：CRYPTO_THREAD_get_current_id
// 地址：0x150da0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t CRYPTO_THREAD_get_current_id(void)

{
  pthread_t pVar1;

  pVar1 = pthread_self();
  return pVar1;
}
