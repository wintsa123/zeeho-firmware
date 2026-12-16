// 功能：实现 RAND_set_rand_method：设置、写入或发送数据；调用 CRYPTO_THREAD_run_once、CRYPTO_THREAD_write_lock、ENGINE_finish、CRYPTO_THREAD_unlock，操作全局量 DAT_001de1e0、LAB_0013310c_1，根据条件分支处理，返回处理结果。
// 名称：RAND_set_rand_method
// 地址：0x1335d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_set_rand_method(RAND_METHOD *meth)

{
  int iVar1;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1e0,&LAB_0013310c_1);
  if ((iVar1 == 0) || (DAT_001de1d8 == 0)) {
    return 0;
  }
  CRYPTO_THREAD_write_lock(DAT_001de1cc);
  ENGINE_finish(DAT_001de1e4);
  DAT_001de1e4 = (ENGINE *)0x0;
  DAT_001de1e8 = meth;
  CRYPTO_THREAD_unlock(DAT_001de1cc);
  return 1;
}
