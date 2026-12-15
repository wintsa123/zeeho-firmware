// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_get_local、CRYPTO_THREAD_set_local、RAND_DRBG_free，操作全局量 DAT_001de1b8、DAT_001de1b4。
// 名称：FUN_00132e0c
// 地址：0x132e0c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00132e0c(void)

{
  undefined4 uVar1;

  uVar1 = CRYPTO_THREAD_get_local(&DAT_001de1b8);
  CRYPTO_THREAD_set_local(&DAT_001de1b8,0);
  RAND_DRBG_free(uVar1);
  uVar1 = CRYPTO_THREAD_get_local(&DAT_001de1b4);
  CRYPTO_THREAD_set_local(&DAT_001de1b4,0);
  RAND_DRBG_free(uVar1);
  return;
}
