// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_CTX_get_data、CRYPTO_free，根据条件分支处理。
// 名称：FUN_0001e490
// 地址：0x1e490
// 组件：libgost.so
// 反编译器：Ghidra 12.2

void FUN_0001e490(EVP_PKEY_CTX *param_1)

{
  void *ptr;

  ptr = EVP_PKEY_CTX_get_data(param_1);
  if (*(void **)((int)ptr + 8) != (void *)0x0) {
    CRYPTO_free(*(void **)((int)ptr + 8));
  }
  CRYPTO_free(ptr);
  return;
}
