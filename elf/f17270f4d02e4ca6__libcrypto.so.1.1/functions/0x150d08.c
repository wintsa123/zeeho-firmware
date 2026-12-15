// 功能：实现 CRYPTO_THREAD_read_lock：查询、读取或获取所需数据；调用 pthread_rwlock_rdlock，返回处理结果。
// 名称：CRYPTO_THREAD_read_lock
// 地址：0x150d08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool CRYPTO_THREAD_read_lock(pthread_rwlock_t *param_1)

{
  int iVar1;

  iVar1 = pthread_rwlock_rdlock(param_1);
  return iVar1 == 0;
}
