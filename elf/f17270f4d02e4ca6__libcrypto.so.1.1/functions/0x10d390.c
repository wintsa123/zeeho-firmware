// 功能：实现 EVP_DigestSignFinal：转换、编码或序列化数据；调用 EVP_MD_size、EVP_PKEY_sign、EVP_DigestFinal_ex、EVP_MD_CTX_new、EVP_MD_CTX_copy_ex，操作全局量 LAB_0010d450、LAB_0010d416，根据条件分支处理，返回处理结果。
// 名称：EVP_DigestSignFinal
// 地址：0x10d390
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_DigestSignFinal(EVP_MD_CTX *ctx,uchar *sigret,size_t *siglen)

{
  bool bVar1;
  EVP_MD_CTX *out;
  size_t tbslen;
  int iVar2;
  EVP_PKEY_CTX *pEVar3;
  code *pcVar4;
  uint local_64;
  uchar auStack_60 [64];

  pEVar3 = ctx->pctx;
  iVar2 = *(int *)pEVar3;
  local_64 = *(uint *)(iVar2 + 4) & 4;
  if (local_64 == 0) {
    pcVar4 = *(code **)(iVar2 + 0x40);
    if (pcVar4 == (code *)0x0) {
      if (sigret == (uchar *)0x0) {
        tbslen = EVP_MD_size(ctx->digest);
        if (-1 < (int)tbslen) {
          iVar2 = EVP_PKEY_sign(pEVar3,(uchar *)0x0,siglen,(uchar *)0x0,tbslen);
          return (uint)(0 < iVar2);
        }
        goto LAB_0010d450;
      }
      bVar1 = false;
      if (-1 < (int)(ctx->flags << 0x16)) goto LAB_0010d416;
      iVar2 = EVP_DigestFinal_ex(ctx,auStack_60,&local_64);
    }
    else {
      if (sigret == (uchar *)0x0) {
        iVar2 = (*pcVar4)(pEVar3,0,siglen,ctx);
        return (uint)(0 < iVar2);
      }
      if ((int)(ctx->flags << 0x16) < 0) {
        iVar2 = (*pcVar4)(pEVar3,sigret,siglen,ctx);
        return iVar2;
      }
      bVar1 = true;
LAB_0010d416:
      out = (EVP_MD_CTX *)EVP_MD_CTX_new();
      if (out == (EVP_MD_CTX *)0x0) {
        return 0;
      }
      iVar2 = EVP_MD_CTX_copy_ex(out,ctx);
      if (iVar2 == 0) {
        EVP_MD_CTX_free(out);
        return 0;
      }
      if (bVar1) {
        iVar2 = (**(code **)(*(int *)out->pctx + 0x40))(out->pctx,sigret,siglen,out);
      }
      else {
        iVar2 = EVP_DigestFinal_ex(out,auStack_60,&local_64);
      }
      EVP_MD_CTX_free(out);
    }
    if (iVar2 == 0) {
      bVar1 = true;
    }
    if (!bVar1) {
      iVar2 = EVP_PKEY_sign(ctx->pctx,sigret,siglen,auStack_60,local_64);
      return (uint)(0 < iVar2);
    }
  }
  else {
    if ((sigret == (uchar *)0x0) || ((int)(ctx->flags << 0x16) < 0)) {
      iVar2 = (**(code **)(iVar2 + 0x40))(pEVar3,sigret,siglen,ctx);
      return iVar2;
    }
    pEVar3 = EVP_PKEY_CTX_dup(pEVar3);
    if (pEVar3 != (EVP_PKEY_CTX *)0x0) {
      iVar2 = (**(code **)(*(int *)pEVar3 + 0x40))(pEVar3,sigret,siglen,ctx);
      EVP_PKEY_CTX_free(pEVar3);
      return iVar2;
    }
LAB_0010d450:
    iVar2 = 0;
  }
  return iVar2;
}
