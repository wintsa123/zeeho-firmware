// 功能：实现 EVP_DigestVerifyFinal：检查条件或比较数据并返回判断结果；调用 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex、EVP_DigestFinal_ex、EVP_MD_CTX_cleanup、EVP_PKEY_verify，根据条件分支处理，返回处理结果。
// 名称：EVP_DigestVerifyFinal
// 地址：0x1d62a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_DigestVerifyFinal(EVP_MD_CTX *ctx,uchar *sig,size_t siglen)

{
  int iVar1;
  int iVar2;
  size_t local_7c;
  EVP_MD_CTX EStack_78;
  uchar auStack_60 [68];

  if (*(int *)(*(int *)ctx->pctx + 0x48) == 0) {
    EVP_MD_CTX_init(&EStack_78);
    iVar1 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
    if (iVar1 == 0) {
      return -1;
    }
    iVar2 = EVP_DigestFinal_ex(&EStack_78,auStack_60,&local_7c);
    EVP_MD_CTX_cleanup(&EStack_78);
    iVar1 = 0;
    if (iVar2 != 0) {
      iVar1 = EVP_PKEY_verify(ctx->pctx,sig,siglen,auStack_60,local_7c);
      return iVar1;
    }
  }
  else {
    EVP_MD_CTX_init(&EStack_78);
    iVar1 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
    if (iVar1 == 0) {
      return -1;
    }
    iVar1 = (**(code **)(*(int *)EStack_78.pctx + 0x48))(EStack_78.pctx,sig,siglen,&EStack_78);
    EVP_MD_CTX_cleanup(&EStack_78);
  }
  return iVar1;
}
