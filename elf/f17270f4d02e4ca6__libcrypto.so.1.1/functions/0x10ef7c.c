// 功能：实现 EVP_SealFinal：处理相关业务逻辑；调用 EVP_EncryptFinal_ex、EVP_EncryptInit_ex，根据条件分支处理，返回处理结果。
// 名称：EVP_SealFinal
// 地址：0x10ef7c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_SealFinal(EVP_CIPHER_CTX *ctx,uchar *out,int *outl)

{
  int iVar1;

  iVar1 = EVP_EncryptFinal_ex(ctx,out,outl);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = EVP_EncryptInit_ex(ctx,(EVP_CIPHER *)0x0,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0);
  return iVar1;
}
