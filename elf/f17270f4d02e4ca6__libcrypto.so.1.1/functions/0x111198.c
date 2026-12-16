// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free、CRYPTO_THREAD_lock_free，操作全局量 DAT_001de008、LAB_00111154_1，包含循环遍历。
// 名称：FUN_00111198
// 地址：0x111198
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00111198(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = &DAT_001de008;
  do {
    OPENSSL_sk_pop_free(*puVar1,&LAB_00111154_1);
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)&DAT_001de048);
  CRYPTO_THREAD_lock_free(DAT_001de000);
  DAT_001de000 = 0;
  return;
}
