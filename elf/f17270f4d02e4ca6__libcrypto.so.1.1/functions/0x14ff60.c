// 功能：实现 thunk_FUN_00150c60：处理相关业务逻辑；调用 OPENSSL_LH_free、CRYPTO_THREAD_lock_free，操作全局量 DAT_001de344、DAT_001de338。
// 名称：thunk_FUN_00150c60
// 地址：0x14ff60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void thunk_FUN_00150c60(void)

{
  OPENSSL_LH_free(DAT_001de344);
  DAT_001de344 = 0;
  CRYPTO_THREAD_lock_free(DAT_001de338);
  DAT_001de338 = 0;
  return;
}
