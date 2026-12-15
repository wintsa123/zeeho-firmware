// 功能：调用 EVP_CipherInit 并返回其结果。
// 名称：EVP_EncryptInit
// 地址：0x10bbd4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_EncryptInit(EVP_CIPHER_CTX *ctx,EVP_CIPHER *cipher,uchar *key,uchar *iv)

{
  int iVar1;

  iVar1 = EVP_CipherInit(ctx,cipher,key,iv,1);
  return iVar1;
}
