// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_CIPHER_CTX_free、EVP_MD_CTX_free、CRYPTO_free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00046d2c
// 地址：0x46d2c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00046d2c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  if (*(int *)((int)param_1 + 0x14) != 0) {
    EVP_CIPHER_CTX_free(*(EVP_CIPHER_CTX **)((int)param_1 + 0x18));
    EVP_MD_CTX_free(*(undefined4 *)((int)param_1 + 0x1c));
  }
  CRYPTO_free(*(void **)((int)param_1 + 0x2c));
  CRYPTO_free(*(void **)((int)param_1 + 0x30));
  CRYPTO_free(param_1);
  return;
}
