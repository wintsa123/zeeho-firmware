// 功能：调用 EVP_CipherInit_ex 并返回其结果。
// 名称：EVP_DecryptInit_ex
// 地址：0x1d2f70
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DecryptInit_ex(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,ENGINE *impl,uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_CipherInit_ex(ctx,cipher,impl,key,iv,0);
  return iVar1;
}
