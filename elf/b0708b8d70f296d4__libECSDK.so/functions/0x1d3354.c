// 功能：实现 EVP_SignFinal：转换、编码或序列化数据；调用 EVP_MD_CTX_init、EVP_MD_CTX_copy_ex、EVP_DigestFinal_ex、EVP_MD_CTX_cleanup、ERR_put_error，使用字符串 "p_sign.c"，并访问全局量 LAB_001d338c，根据条件分支处理。
// 名称：EVP_SignFinal
// 地址：0x1d3354
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EVP_SignFinal(EVP_MD_CTX *ctx,uchar *md,uint *s,EVP_PKEY *pkey)

{
  uint uVar1;
  int iVar2;
  EVP_MD *pEVar3;
  uint extraout_r3;
  uint uVar4;
  EVP_PKEY_CTX *ctx_00;
  uint local_80;
  uint local_7c;
  EVP_MD_CTX EStack_78;
  uchar auStack_60 [64];

  uVar4 = 0;
  *s = 0;
  EVP_MD_CTX_init(&EStack_78);
  iVar2 = EVP_MD_CTX_copy_ex(&EStack_78,ctx);
  if (iVar2 != 0) {
    iVar2 = EVP_DigestFinal_ex(&EStack_78,auStack_60,&local_80);
    if (iVar2 != 0) {
      EVP_MD_CTX_cleanup(&EStack_78);
      pEVar3 = ctx->digest;
      if (-1 < (int)(pEVar3->flags << 0x1d)) {
        if ((pEVar3->required_pkey_type[0] == 0) ||
           ((iVar2 = pkey->type, pEVar3->required_pkey_type[0] != iVar2 &&
            ((pEVar3->required_pkey_type[1] == 0 ||
             ((iVar2 != pEVar3->required_pkey_type[1] &&
              ((pEVar3->required_pkey_type[2] == 0 ||
               ((iVar2 != pEVar3->required_pkey_type[2] &&
                ((pEVar3->required_pkey_type[3] == 0 || (pEVar3->required_pkey_type[3] != iVar2)))))
               ))))))))) {
          ERR_put_error(6,0x6b,0x6e,"p_sign.c",0x7b);
          return 0;
        }
        if (pEVar3->sign == (_func_1225 *)0x0) {
          ERR_put_error(6,0x6b,0x68,"p_sign.c",0x80);
          return 0;
        }
        iVar2 = (*pEVar3->sign)(pEVar3->type,auStack_60,local_80,md,s,(pkey->pkey).ptr);
        return iVar2;
      }
      local_7c = EVP_PKEY_size(pkey);
      ctx_00 = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0);
      if (ctx_00 != (EVP_PKEY_CTX *)0x0) {
        iVar2 = EVP_PKEY_sign_init(ctx_00);
        if ((0 < iVar2) && (iVar2 = EVP_PKEY_CTX_ctrl(ctx_00,-1,0xf8,1,0,ctx->digest), 0 < iVar2)) {
          iVar2 = EVP_PKEY_sign(ctx_00,md,&local_7c,auStack_60,local_80);
          uVar1 = extraout_r3;
          if (0 < iVar2) {
            uVar1 = local_7c;
          }
          uVar4 = (uint)(0 < iVar2);
          if (0 < iVar2) {
            *s = uVar1;
          }
        }
        goto LAB_001d338c;
      }
    }
  }
  ctx_00 = (EVP_PKEY_CTX *)0x0;
  uVar4 = 0;
LAB_001d338c:
  EVP_PKEY_CTX_free(ctx_00);
  return uVar4;
}
