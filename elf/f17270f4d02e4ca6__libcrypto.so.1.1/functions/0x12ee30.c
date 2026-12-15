// 功能：实现 PKCS7_verify：检查条件或比较数据并返回判断结果；调用 ERR_put_error、OBJ_obj2nid、PKCS7_ctrl、PKCS7_get_signer_info、OPENSSL_sk_num，使用字符串 "crypto/pkcs7/pk7_smime.c"，并访问全局量 LAB_0012efb2，根据条件分支处理。
// 名称：PKCS7_verify
// 地址：0x12ee30
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int PKCS7_verify(PKCS7 *p7,stack_st_X509 *certs,X509_STORE *store,BIO *indata,BIO *out,int flags)

{
  bool bVar1;
  int iVar2;
  long lVar3;
  stack_st_PKCS7_SIGNER_INFO *psVar4;
  stack_st_X509 *psVar5;
  X509_STORE_CTX *ctx;
  int iVar6;
  X509 *pXVar7;
  int iVar8;
  char *pcVar9;
  BIO_METHOD *type;
  BIO *pBVar10;
  PKCS7_SIGNER_INFO *si;
  BIO *b;
  void *data;
  void *local_2c [2];

  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x75,0x8f,"crypto/pkcs7/pk7_smime.c",0xda);
    return 0;
  }
  iVar2 = OBJ_obj2nid(p7->type);
  if (iVar2 != 0x16) {
    ERR_put_error(0x21,0x75,0x71,"crypto/pkcs7/pk7_smime.c",0xdf);
    return 0;
  }
  bVar1 = indata == (BIO *)0x0;
  lVar3 = PKCS7_ctrl(p7,2,0,(char *)0x0);
  if (lVar3 != 0 && bVar1) {
    ERR_put_error(0x21,0x75,0x7a,"crypto/pkcs7/pk7_smime.c",0xe5);
    return 0;
  }
  if ((flags << 0xf < 0) &&
     (lVar3 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar3 == 0 && indata != (BIO *)0x0)) {
    ERR_put_error(0x21,0x75,0x76,"crypto/pkcs7/pk7_smime.c",0xf2);
    return 0;
  }
  psVar4 = PKCS7_get_signer_info(p7);
  if ((psVar4 == (stack_st_PKCS7_SIGNER_INFO *)0x0) || (iVar2 = OPENSSL_sk_num(), iVar2 == 0)) {
    ERR_put_error(0x21,0x75,0x7b,"crypto/pkcs7/pk7_smime.c",0xfa);
    return 0;
  }
  psVar5 = PKCS7_get0_signers(p7,certs,flags);
  if (psVar5 == (stack_st_X509 *)0x0) {
    return 0;
  }
  ctx = X509_STORE_CTX_new();
  if (ctx == (X509_STORE_CTX *)0x0) {
    iVar2 = 0;
    b = (BIO *)0x0;
    data = (void *)0x0;
    goto LAB_0012efb2;
  }
  if ((flags & 0x20U) == 0) {
    iVar2 = 0;
    if ((flags & 0x2000U) == 0) {
      iVar8 = 0;
      if ((flags & 8U) == 0) {
        iVar8 = 0;
        while( true ) {
          iVar6 = OPENSSL_sk_num(psVar5);
          if (iVar6 <= iVar8) break;
          pXVar7 = (X509 *)OPENSSL_sk_value(psVar5,iVar8);
          iVar6 = X509_STORE_CTX_init(ctx,store,pXVar7,((p7->d).sign)->cert);
          if (iVar6 == 0) goto LAB_0012f294;
          X509_STORE_CTX_set_default(ctx,"smime_sign");
          X509_STORE_CTX_set0_crls(ctx,((p7->d).sign)->crl);
          iVar6 = X509_verify_cert(ctx);
          if (iVar6 < 1) goto LAB_0012ef7a;
          X509_STORE_CTX_cleanup(ctx);
          iVar8 = iVar8 + 1;
        }
      }
      else {
        while( true ) {
          iVar6 = OPENSSL_sk_num(psVar5);
          if (iVar6 <= iVar8) break;
          pXVar7 = (X509 *)OPENSSL_sk_value(psVar5,iVar8);
          iVar6 = X509_STORE_CTX_init(ctx,store,pXVar7,(stack_st_X509 *)0x0);
          if (iVar6 == 0) goto LAB_0012f2ae;
          X509_STORE_CTX_set0_crls(ctx,((p7->d).sign)->crl);
          iVar6 = X509_verify_cert(ctx);
          if (iVar6 < 1) goto LAB_0012ef7a;
          X509_STORE_CTX_cleanup(ctx);
          iVar8 = iVar8 + 1;
        }
      }
    }
    else if ((flags & 8U) == 0) {
      iVar8 = 0;
      while( true ) {
        iVar6 = OPENSSL_sk_num(psVar5);
        if (iVar6 <= iVar8) break;
        pXVar7 = (X509 *)OPENSSL_sk_value(psVar5,iVar8);
        iVar6 = X509_STORE_CTX_init(ctx,store,pXVar7,((p7->d).sign)->cert);
        if (iVar6 == 0) goto LAB_0012f294;
        X509_STORE_CTX_set_default(ctx,"smime_sign");
        iVar6 = X509_verify_cert(ctx);
        if (iVar6 < 1) goto LAB_0012ef7a;
        X509_STORE_CTX_cleanup(ctx);
        iVar8 = iVar8 + 1;
      }
    }
    else {
      iVar8 = 0;
      while( true ) {
        iVar6 = OPENSSL_sk_num(psVar5);
        if (iVar6 <= iVar8) break;
        pXVar7 = (X509 *)OPENSSL_sk_value(psVar5,iVar8);
        iVar6 = X509_STORE_CTX_init(ctx,store,pXVar7,(stack_st_X509 *)0x0);
        if (iVar6 == 0) goto LAB_0012f2ae;
        iVar6 = X509_verify_cert(ctx);
        if (iVar6 < 1) goto LAB_0012ef7a;
        X509_STORE_CTX_cleanup(ctx);
        iVar8 = iVar8 + 1;
      }
    }
  }
  if (indata == (BIO *)0x0) {
    b = PKCS7_dataInit(p7,(BIO *)0x0);
    if (b == (BIO *)0x0) {
      X509_STORE_CTX_free(ctx);
      CRYPTO_free((void *)0x0);
      iVar2 = 0;
      goto LAB_0012efd4;
    }
LAB_0012f006:
    bVar1 = true;
LAB_0012f00a:
    if ((flags & 1U) == 0) {
      pBVar10 = out;
    }
    else {
      type = BIO_s_mem();
      pBVar10 = BIO_new(type);
      if (pBVar10 == (BIO *)0x0) {
        ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x13d);
        iVar2 = 0;
        data = (void *)0x0;
        goto LAB_0012efb2;
      }
      BIO_ctrl(pBVar10,0x82,0,(void *)0x0);
    }
    data = CRYPTO_malloc(0x1000,"crypto/pkcs7/pk7_smime.c",0x145);
    if (data == (void *)0x0) {
      ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x146);
      iVar2 = 0;
    }
    else {
      while (iVar2 = BIO_read(b,data,0x1000), 0 < iVar2) {
        if (pBVar10 != (BIO *)0x0) {
          BIO_write(pBVar10,data,iVar2);
        }
      }
      if ((flags & 1U) != 0) {
        iVar2 = SMIME_text(pBVar10,out);
        if (iVar2 == 0) {
          ERR_put_error(0x21,0x75,0x81,"crypto/pkcs7/pk7_smime.c",0x153);
          BIO_free(pBVar10);
          iVar2 = 0;
          goto LAB_0012efb2;
        }
        BIO_free(pBVar10);
      }
      if ((flags & 4U) == 0) {
        iVar2 = 0;
        do {
          iVar8 = OPENSSL_sk_num(psVar4);
          if (iVar8 <= iVar2) goto LAB_0012f0aa;
          si = (PKCS7_SIGNER_INFO *)OPENSSL_sk_value(psVar4,iVar2);
          pXVar7 = (X509 *)OPENSSL_sk_value(psVar5,iVar2);
          iVar8 = PKCS7_signatureVerify(b,p7,si,pXVar7);
          iVar2 = iVar2 + 1;
        } while (0 < iVar8);
        ERR_put_error(0x21,0x75,0x69,"crypto/pkcs7/pk7_smime.c",0x161);
        iVar2 = 0;
      }
      else {
LAB_0012f0aa:
        iVar2 = 1;
      }
    }
    goto LAB_0012efb2;
  }
  iVar2 = BIO_method_type(indata);
  if (iVar2 == 0x401) {
    lVar3 = BIO_ctrl(indata,3,0,local_2c);
    pBVar10 = BIO_new_mem_buf(local_2c[0],lVar3);
    if (pBVar10 == (BIO *)0x0) {
      ERR_put_error(0x21,0x75,0x41,"crypto/pkcs7/pk7_smime.c",0x132);
      X509_STORE_CTX_free(ctx);
      CRYPTO_free((void *)0x0);
      iVar2 = 0;
      b = (BIO *)0x0;
      goto LAB_0012efd4;
    }
    b = PKCS7_dataInit(p7,pBVar10);
    bVar1 = indata == pBVar10;
    if (b == (BIO *)0x0) {
      iVar2 = 0;
      data = (void *)0x0;
      goto LAB_0012efb2;
    }
    goto LAB_0012f00a;
  }
  b = PKCS7_dataInit(p7,indata);
  if (b != (BIO *)0x0) goto LAB_0012f006;
  X509_STORE_CTX_free(ctx);
  CRYPTO_free((void *)0x0);
  iVar2 = 0;
  goto LAB_0012f136;
LAB_0012f2ae:
  iVar8 = 0x112;
  goto LAB_0012f29c;
LAB_0012ef7a:
  b = (BIO *)0x0;
  iVar8 = X509_STORE_CTX_get_error(ctx);
  data = (void *)0x0;
  X509_STORE_CTX_cleanup(ctx);
  ERR_put_error(0x21,0x75,0x75,"crypto/pkcs7/pk7_smime.c",0x11c);
  pcVar9 = X509_verify_cert_error_string(iVar8);
  ERR_add_error_data(2,"Verify error:",pcVar9);
  goto LAB_0012efb2;
LAB_0012f294:
  iVar8 = 0x10d;
LAB_0012f29c:
  b = (BIO *)0x0;
  ERR_put_error(0x21,0x75,0xb,"crypto/pkcs7/pk7_smime.c",iVar8);
  data = (void *)0x0;
LAB_0012efb2:
  X509_STORE_CTX_free(ctx);
  CRYPTO_free(data);
  if (indata == (BIO *)0x0) {
    bVar1 = false;
  }
  if (bVar1) {
LAB_0012f136:
    BIO_pop(b);
  }
LAB_0012efd4:
  BIO_free_all(b);
  OPENSSL_sk_free(psVar5);
  return iVar2;
}
