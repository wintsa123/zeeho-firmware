// 功能：实现 CRYPTO_THREAD_cleanup_local：清理、释放相关资源或注销对象；调用 pthread_key_delete，返回处理结果。
// 名称：CRYPTO_THREAD_cleanup_local
// 地址：0x150d90
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_cleanup_local(pthread_key_t *param_1)

{
  int iVar1;

  iVar1 = pthread_key_delete(*param_1);
  return iVar1 == 0;
}
