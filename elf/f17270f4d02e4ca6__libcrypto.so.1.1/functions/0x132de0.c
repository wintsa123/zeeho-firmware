// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 RAND_DRBG_free、CRYPTO_THREAD_cleanup_local，操作全局量 DAT_001de1bc、DAT_001de1b4，根据条件分支处理。
// 名称：FUN_00132de0
// 地址：0x132de0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00132de0(void)

{
  if (DAT_001de1bc == 0) {
    return;
  }
  RAND_DRBG_free();
  DAT_001de1bc = 0;
  CRYPTO_THREAD_cleanup_local(&DAT_001de1b4);
  CRYPTO_THREAD_cleanup_local(&DAT_001de1b8);
  return;
}
