// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、HMAC_CTX_free、CRYPTO_clear_free、CRYPTO_free、EVP_PKEY_CTX_set_data，使用字符串 "crypto/hmac/hm_pmeth.c"，根据条件分支处理。
// 名称：FUN_00111b74
// 地址：0x111b74
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00111b74(EVP_PKEY_CTX *param_1)

{
  void *ptr;

  ptr = EVP_PKEY_CTX_get_data(param_1);
  if (ptr == (void *)0x0) {
    return;
  }
  HMAC_CTX_free(*(undefined4 *)((int)ptr + 0x14));
  CRYPTO_clear_free(*(undefined4 *)((int)ptr + 0xc),*(undefined4 *)((int)ptr + 4),
                    "crypto/hmac/hm_pmeth.c",0x50);
  CRYPTO_free(ptr);
  EVP_PKEY_CTX_set_data(param_1,(void *)0x0);
  return;
}
