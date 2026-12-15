// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 PKCS8_pkey_get0、X509_ALGOR_get0、d2i_ASN1_INTEGER、ERR_put_error、d2i_DSAparams，使用字符串 "crypto/dsa/dsa_ameth.c"，并访问全局量 LAB_000adfdc，根据条件分支处理。
// 名称：FUN_000adf94
// 地址：0xadf94
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000adf94(EVP_PKEY *param_1,PKCS8_PRIV_KEY_INFO *param_2)

{
  int iVar1;
  ASN1_INTEGER *ai;
  BIGNUM *pBVar2;
  DSA *r;
  undefined4 uVar3;
  BN_CTX *ctx;
  uchar *puStack_30;
  uchar *local_2c;
  long local_28;
  int local_24;
  long *local_20;
  X509_ALGOR *local_1c [2];

  iVar1 = PKCS8_pkey_get0((ASN1_OBJECT **)0x0,&puStack_30,&local_28,local_1c,param_2);
  if (iVar1 == 0) {
    return 0;
  }
  X509_ALGOR_get0((ASN1_OBJECT **)0x0,&local_24,&local_20,local_1c[0]);
  ai = d2i_ASN1_INTEGER((ASN1_INTEGER **)0x0,&puStack_30,local_28);
  if (((ai == (ASN1_INTEGER *)0x0) || (ai->type == 0x102)) || (local_24 != 0x10)) {
LAB_000adfdc:
    r = (DSA *)0x0;
    ERR_put_error(10,0x73,0x68,"crypto/dsa/dsa_ameth.c",0xc2);
    ctx = (BN_CTX *)0x0;
  }
  else {
    local_2c = (uchar *)local_20[2];
    r = d2i_DSAparams((DSA **)0x0,&local_2c,*local_20);
    if (r == (DSA *)0x0) goto LAB_000adfdc;
    pBVar2 = (BIGNUM *)BN_secure_new();
    r->pub_key = pBVar2;
    if ((pBVar2 == (BIGNUM *)0x0) ||
       (pBVar2 = ASN1_INTEGER_to_BN(ai,pBVar2), pBVar2 == (BIGNUM *)0x0)) {
      ctx = (BN_CTX *)0x0;
      ERR_put_error(10,0x73,0x6d,"crypto/dsa/dsa_ameth.c",0xa9);
    }
    else {
      pBVar2 = BN_new();
      r->g = pBVar2;
      if (pBVar2 == (BIGNUM *)0x0) {
        iVar1 = 0xae;
        ctx = (BN_CTX *)0x0;
      }
      else {
        ctx = BN_CTX_new();
        if (ctx != (BN_CTX *)0x0) {
          BN_set_flags(r->pub_key,4);
          iVar1 = BN_mod_exp(r->g,r->q,r->pub_key,(BIGNUM *)r->write_params,ctx);
          if (iVar1 != 0) {
            uVar3 = 1;
            EVP_PKEY_assign(param_1,0x74,r);
            goto LAB_000adffa;
          }
          ERR_put_error(10,0x73,0x6d,"crypto/dsa/dsa_ameth.c",0xb8);
          goto LAB_000adff2;
        }
        iVar1 = 0xb2;
      }
      ERR_put_error(10,0x73,0x41,"crypto/dsa/dsa_ameth.c",iVar1);
    }
  }
LAB_000adff2:
  uVar3 = 0;
  DSA_free(r);
LAB_000adffa:
  BN_CTX_free(ctx);
  ASN1_STRING_clear_free(ai);
  return uVar3;
}
