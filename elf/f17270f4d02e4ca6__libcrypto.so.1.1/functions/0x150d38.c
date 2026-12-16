// 功能：实现 CRYPTO_THREAD_lock_free：清理、释放相关资源或注销对象；调用 pthread_rwlock_destroy、CRYPTO_free，根据条件分支处理。
// 名称：CRYPTO_THREAD_lock_free
// 地址：0x150d38
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void CRYPTO_THREAD_lock_free(pthread_rwlock_t *param_1)

{
  if (param_1 == (pthread_rwlock_t *)0x0) {
    return;
  }
  pthread_rwlock_destroy(param_1);
  CRYPTO_free(param_1);
  return;
}
