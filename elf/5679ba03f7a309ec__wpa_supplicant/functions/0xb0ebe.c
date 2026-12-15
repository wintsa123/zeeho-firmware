// 功能：调用 free 释放堆内存。
// 名称：FUN_000b0ebe
// 地址：0xb0ebe
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b0ebe(undefined4 *param_1)

{
  EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)*param_1);
  EVP_CIPHER_CTX_free((EVP_CIPHER_CTX *)param_1[1]);
  free(param_1);
  return;
}
