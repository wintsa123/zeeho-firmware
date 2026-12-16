// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_THREAD_cleanup_local，操作全局量 DAT_001dc930、DAT_001dc934。
// 名称：FUN_00076f78
// 地址：0x76f78
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00076f78(void)

{
  CRYPTO_THREAD_cleanup_local(&DAT_001dc930);
  CRYPTO_THREAD_cleanup_local(&DAT_001dc934);
  return;
}
