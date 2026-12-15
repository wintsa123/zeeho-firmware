// 功能：调用 EVP_CipherInit_ex 并返回其结果。
// 名称：EVP_EncryptInit_ex
// 地址：0x1d2f5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_EncryptInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_CipherInit_ex(ctx,cipher,impl,key,iv,1);
  return iVar1;
}
