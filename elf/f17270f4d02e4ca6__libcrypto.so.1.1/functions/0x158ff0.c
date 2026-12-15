// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 OPENSSL_sk_pop_free、BUF_MEM_free、CRYPTO_THREAD_lock_free、CRYPTO_free，操作全局量 LAB_00158fbc_1，读写参数对象字段。
// 名称：FUN_00158ff0
// 地址：0x158ff0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00158ff0(int param_1)

{
  undefined4 *ptr;

  ptr = *(undefined4 **)(param_1 + 0xc);
  OPENSSL_sk_pop_free(ptr[1],&LAB_00158fbc_1);
  BUF_MEM_free((BUF_MEM *)*ptr);
  CRYPTO_THREAD_lock_free(ptr[2]);
  CRYPTO_free(ptr);
  return;
}
