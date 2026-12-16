// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_LH_free、CRYPTO_THREAD_lock_free，操作全局量 DAT_001de344、DAT_001de338。
// 名称：FUN_00150c60
// 地址：0x150c60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00150c60(void)

{
  OPENSSL_LH_free(DAT_001de344);
  DAT_001de344 = 0;
  CRYPTO_THREAD_lock_free(DAT_001de338);
  DAT_001de338 = 0;
  return;
}
