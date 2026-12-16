// 功能：实现 HMAC_Init_ex：初始化、分配或创建对象并建立所需关联；调用 EVP_MD_block_size、OpenSSLDie、EVP_DigestInit_ex、EVP_DigestUpdate、EVP_DigestFinal_ex，使用字符串 "hmac.c"，并访问全局量 LAB_001fa600，根据条件分支处理。
// 名称：HMAC_Init_ex
// 地址：0x1fa53c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int HMAC_Init_ex(HMAC_CTX *ctx,void *key,int len,EVP_MD *md,ENGINE *impl)

{
  int iVar1;
  uint *puVar2;
  size_t sVar3;
  uint *puVar4;
  uint *puVar5;
  EVP_MD *md_00;
  uint uVar6;
  uint *puVar7;
  EVP_MD_CTX *ctx_00;
  uint auStack_98 [32];

  md_00 = ctx->md;
  if (md == (EVP_MD *)0x0) {
    if (md_00 == (EVP_MD *)0x0) {
      return 0;
    }
    if (key == (void *)0x0) goto LAB_001fa600;
LAB_001fa560:
    iVar1 = EVP_MD_block_size(md_00);
    if (0x80 < iVar1) {
      OpenSSLDie("hmac.c",0x74,"j <= (int)sizeof(ctx->key)");
    }
    if (iVar1 < len) {
      ctx_00 = &ctx->md_ctx;
      iVar1 = EVP_DigestInit_ex(ctx_00,md_00,impl);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_DigestUpdate(ctx_00,key,len);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = EVP_DigestFinal_ex(ctx_00,ctx->key,&ctx->key_length);
      if (iVar1 == 0) {
        return 0;
      }
      len = ctx->key_length;
    }
    else {
      if (0x80 < (uint)len) {
        return 0;
      }
      memcpy(ctx->key,key,len);
      ctx->key_length = len;
    }
    md = md_00;
    if (len != 0x80) {
      memset(ctx->key + len,0,0x80 - len);
    }
  }
  else {
    if (md != md_00) {
      uVar6 = (uint)len >> 0x1f;
      if (key == (void *)0x0) {
        uVar6 = 1;
      }
      if (uVar6 != 0) {
        return 0;
      }
      ctx->md = md;
      md_00 = md;
      goto LAB_001fa560;
    }
    md_00 = md;
    if (key != (void *)0x0) goto LAB_001fa560;
  }
  puVar7 = &ctx->key_length;
  puVar2 = puVar7;
  puVar4 = auStack_98;
  do {
    puVar2 = puVar2 + 1;
    puVar5 = puVar4 + 1;
    *puVar4 = *puVar2 ^ 0x36363636;
    puVar4 = puVar5;
  } while (puVar5 != auStack_98 + 0x20);
  iVar1 = EVP_DigestInit_ex(&ctx->i_ctx,md,impl);
  if (iVar1 != 0) {
    sVar3 = EVP_MD_block_size(md);
    iVar1 = EVP_DigestUpdate(&ctx->i_ctx,auStack_98,sVar3);
    if (iVar1 != 0) {
      puVar2 = auStack_98;
      do {
        puVar7 = puVar7 + 1;
        puVar4 = puVar2 + 1;
        *puVar2 = *puVar7 ^ 0x5c5c5c5c;
        puVar2 = puVar4;
      } while (puVar4 != auStack_98 + 0x20);
      iVar1 = EVP_DigestInit_ex(&ctx->o_ctx,md,impl);
      if (iVar1 != 0) {
        sVar3 = EVP_MD_block_size(md);
        iVar1 = EVP_DigestUpdate(&ctx->o_ctx,auStack_98,sVar3);
        if (iVar1 != 0) {
LAB_001fa600:
          iVar1 = EVP_MD_CTX_copy_ex(&ctx->md_ctx,&ctx->i_ctx);
          return (uint)(iVar1 != 0);
        }
      }
    }
  }
  return 0;
}
