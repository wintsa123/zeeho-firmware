// 功能：实现 EVP_CipherFinal_ex：处理相关业务逻辑；调用 EVP_DecryptFinal_ex、EVP_EncryptFinal_ex，根据条件分支处理，返回处理结果。
// 名称：EVP_CipherFinal_ex
// 地址：0x10b82c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CipherFinal_ex(EVP_CIPHER_CTX *ctx,uchar *outm,int *outl)

{
  int iVar1;

  if (ctx->encrypt == 0) {
    iVar1 = EVP_DecryptFinal_ex(ctx,outm,outl);
    return iVar1;
  }
  iVar1 = EVP_EncryptFinal_ex(ctx,outm,outl);
  return iVar1;
}
