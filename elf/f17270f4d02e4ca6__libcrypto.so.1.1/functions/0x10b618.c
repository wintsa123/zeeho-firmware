// 功能：实现 EVP_CipherUpdate：设置、写入或发送数据；调用 EVP_DecryptUpdate、EVP_EncryptUpdate，根据条件分支处理，返回处理结果。
// 名称：EVP_CipherUpdate
// 地址：0x10b618
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_CipherUpdate(EVP_CIPHER_CTX *ctx,uchar *out,int *outl,uchar *in,int inl)

{
  int iVar1;

  if (ctx->encrypt == 0) {
    iVar1 = EVP_DecryptUpdate(ctx,out,outl,in,inl);
    return iVar1;
  }
  iVar1 = EVP_EncryptUpdate(ctx,out,outl,in,inl);
  return iVar1;
}
