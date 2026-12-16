// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free、CRYPTO_THREAD_lock_free，操作全局量 DAT_001dca28、DAT_001df5b4，根据条件分支处理。
// 名称：FUN_000fda50
// 地址：0xfda50
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000fda50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (DAT_001dca28 != 0) {
    OPENSSL_sk_pop_free(DAT_001dca28,0xfd821);
    DAT_001dca28 = 0;
    param_2 = extraout_r1;
    param_3 = extraout_r2;
  }
  CRYPTO_THREAD_lock_free(DAT_001df5b4,param_2,param_3,param_4);
  return;
}
