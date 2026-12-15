// 功能：实现 RAND_set_rand_engine：设置、写入或发送数据；调用 CRYPTO_THREAD_run_once、ENGINE_init、ENGINE_get_RAND、ENGINE_finish、CRYPTO_THREAD_write_lock，操作全局量 DAT_001de1e0、LAB_0013310c_1，根据条件分支处理，返回处理结果。
// 名称：RAND_set_rand_engine
// 地址：0x133760
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int RAND_set_rand_engine(ENGINE *engine)

{
  int iVar1;
  RAND_METHOD *meth;

  iVar1 = CRYPTO_THREAD_run_once(&DAT_001de1e0,&LAB_0013310c_1);
  if ((iVar1 == 0) || (DAT_001de1d8 == 0)) {
    return 0;
  }
  if (engine == (ENGINE *)0x0) {
    meth = (RAND_METHOD *)0x0;
  }
  else {
    iVar1 = ENGINE_init(engine);
    if (iVar1 == 0) {
      return 0;
    }
    meth = ENGINE_get_RAND(engine);
    if (meth == (RAND_METHOD *)0x0) {
      ENGINE_finish(engine);
      return 0;
    }
  }
  CRYPTO_THREAD_write_lock(DAT_001de1c8);
  RAND_set_rand_method(meth);
  DAT_001de1e4 = engine;
  CRYPTO_THREAD_unlock(DAT_001de1c8);
  return 1;
}
