// 功能：实现 HMAC_CTX_copy：复制、移动或整理数据；调用 EVP_MD_CTX_new、EVP_MD_CTX_copy_ex、memcpy、EVP_MD_CTX_reset、OPENSSL_cleanse，操作全局量 LAB_001121b0、LAB_0011219e，根据条件分支处理，返回处理结果。
// 名称：HMAC_CTX_copy
// 地址：0x11218c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int HMAC_CTX_copy(HMAC_CTX *dctx,HMAC_CTX *sctx)

{
  int iVar1;
  ENGINE *pEVar2;
  ENGINE *pEVar3;
  ulong uVar4;
  EVP_MD *pEVar5;

  if ((dctx->md_ctx).engine == (ENGINE *)0x0) {
    pEVar3 = (ENGINE *)EVP_MD_CTX_new();
    (dctx->md_ctx).engine = pEVar3;
    pEVar2 = (ENGINE *)0x0;
    if (pEVar3 == (ENGINE *)0x0) goto LAB_001121b0;
  }
  if ((dctx->md_ctx).flags == 0) {
    uVar4 = EVP_MD_CTX_new();
    (dctx->md_ctx).flags = uVar4;
    if (uVar4 != 0) goto LAB_0011219e;
  }
  else {
LAB_0011219e:
    if ((dctx->md_ctx).digest == (EVP_MD *)0x0) {
      pEVar5 = (EVP_MD *)EVP_MD_CTX_new();
      (dctx->md_ctx).digest = pEVar5;
      if (pEVar5 == (EVP_MD *)0x0) goto LAB_001121ae;
    }
    iVar1 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(dctx->md_ctx).engine,
                               (EVP_MD_CTX *)(sctx->md_ctx).engine);
    if (((iVar1 != 0) &&
        (iVar1 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(dctx->md_ctx).flags,
                                    (EVP_MD_CTX *)(sctx->md_ctx).flags), iVar1 != 0)) &&
       (iVar1 = EVP_MD_CTX_copy_ex((EVP_MD_CTX *)(dctx->md_ctx).digest,
                                   (EVP_MD_CTX *)(sctx->md_ctx).digest), iVar1 != 0)) {
      memcpy(&(dctx->md_ctx).pctx,&(sctx->md_ctx).pctx,0x90);
      pEVar5 = sctx->md;
      (dctx->md_ctx).md_data = (sctx->md_ctx).md_data;
      dctx->md = pEVar5;
      return 1;
    }
  }
LAB_001121ae:
  pEVar2 = (dctx->md_ctx).engine;
LAB_001121b0:
  EVP_MD_CTX_reset(pEVar2);
  EVP_MD_CTX_reset((dctx->md_ctx).flags);
  EVP_MD_CTX_reset((dctx->md_ctx).digest);
  dctx->md = (EVP_MD *)0x0;
  (dctx->md_ctx).md_data = (void *)0x0;
  OPENSSL_cleanse(&(dctx->md_ctx).pctx,0x90);
  return 0;
}
