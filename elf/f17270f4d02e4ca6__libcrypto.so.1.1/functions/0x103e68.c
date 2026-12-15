// 功能：实现 EVP_Digest：处理相关业务逻辑；调用 EVP_MD_CTX_new、EVP_MD_CTX_set_flags、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal_ex，根据条件分支处理，返回处理结果。
// 名称：EVP_Digest
// 地址：0x103e68
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_Digest(void *data,size_t count,uchar *md,uint *size,EVP_MD *type,ENGINE *impl)

{
  EVP_MD_CTX *ctx;
  int iVar1;
  uint uVar2;

  ctx = (EVP_MD_CTX *)EVP_MD_CTX_new();
  if (ctx == (EVP_MD_CTX *)0x0) {
    return 0;
  }
  EVP_MD_CTX_set_flags(ctx,1);
  iVar1 = EVP_DigestInit_ex(ctx,type,impl);
  if ((iVar1 == 0) || (iVar1 = EVP_DigestUpdate(ctx,data,count), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    iVar1 = EVP_DigestFinal_ex(ctx,md,size);
    uVar2 = (uint)(iVar1 != 0);
  }
  EVP_MD_CTX_free(ctx);
  return uVar2;
}
