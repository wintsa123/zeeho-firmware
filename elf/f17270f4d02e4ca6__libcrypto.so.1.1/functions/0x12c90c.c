// 功能：实现 PKCS7_dataInit：初始化、分配或创建对象并建立所需关联；调用 ERR_put_error、OBJ_obj2nid、OPENSSL_sk_num、FUN_0012c800、BIO_f_cipher，使用字符串 "crypto/pkcs7/pk7_doit.c"，并访问全局量 LAB_0012cbf4，按多分支选择处理路径。
// 名称：PKCS7_dataInit
// 地址：0x12c90c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

BIO * PKCS7_dataInit(PKCS7 *p7,BIO *bio)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  BIO_METHOD *pBVar4;
  size_t len;
  ASN1_OBJECT *pAVar5;
  void *p2;
  EVP_PKEY *pkey;
  EVP_PKEY_CTX *ctx;
  uchar *out;
  long lVar6;
  ASN1_TYPE *type;
  PKCS7_SIGNED *pPVar7;
  stack_st_X509 *psVar8;
  PKCS7_ENC_CONTENT *pPVar9;
  X509_ALGOR *pXVar10;
  stack_st_PKCS7_RECIP_INFO *psVar11;
  ASN1_INTEGER *pAVar12;
  stack_st_PKCS7_RECIP_INFO *psVar13;
  BIO *bp;
  EVP_CIPHER *cipher;
  BIO *local_a0;
  char **local_9c;
  BIO *local_84;
  EVP_CIPHER_CTX *local_80;
  size_t local_7c;
  uchar auStack_78 [16];
  uchar auStack_68 [68];

  local_84 = (BIO *)0x0;
  if (p7 == (PKCS7 *)0x0) {
    ERR_put_error(0x21,0x69,0x8f,"crypto/pkcs7/pk7_doit.c",0xce);
    return (BIO *)0x0;
  }
  if ((p7->d).ptr == (char *)0x0) {
    ERR_put_error(0x21,0x69,0x7a,"crypto/pkcs7/pk7_doit.c",0xdc);
    return (BIO *)0x0;
  }
  iVar1 = OBJ_obj2nid(p7->type);
  p7->state = 0;
  switch(iVar1) {
  case 0x15:
    pXVar10 = (X509_ALGOR *)0x0;
    local_9c = (char **)0x0;
    pAVar12 = (ASN1_INTEGER *)0x0;
    psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    cipher = (EVP_CIPHER *)0x0;
    psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    break;
  case 0x16:
    pPVar9 = (p7->d).enveloped[1].enc_data;
    psVar11 = ((p7->d).enveloped)->recipientinfo;
    iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
    if (iVar1 == 0x15) {
      pXVar10 = pPVar9[1].algorithm;
      pAVar12 = (ASN1_INTEGER *)0x0;
      psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
      cipher = (EVP_CIPHER *)0x0;
      local_9c = (char **)0x0;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
      if (iVar1 - 0x15U < 6) {
LAB_0012cbf4:
        pXVar10 = (X509_ALGOR *)0x0;
        local_9c = (char **)0x0;
        pAVar12 = (ASN1_INTEGER *)0x0;
        cipher = (EVP_CIPHER *)0x0;
        psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
      }
      else {
        pXVar10 = pPVar9[1].algorithm;
        if (pXVar10 == (X509_ALGOR *)0x0) {
          pXVar10 = (X509_ALGOR *)0x0;
          pAVar12 = (ASN1_INTEGER *)0x0;
          psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
          cipher = (EVP_CIPHER *)0x0;
          local_9c = (char **)0x0;
        }
        else {
          if (pXVar10->algorithm != (ASN1_OBJECT *)0x4) goto LAB_0012cbf4;
          pXVar10 = (X509_ALGOR *)pXVar10->parameter;
          pAVar12 = (ASN1_INTEGER *)0x0;
          psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
          cipher = (EVP_CIPHER *)0x0;
          local_9c = (char **)0x0;
        }
      }
    }
    break;
  case 0x17:
    pXVar10 = (X509_ALGOR *)0x0;
    psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    pAVar12 = (ASN1_INTEGER *)((p7->d).sign)->md_algs;
    psVar8 = ((p7->d).sign)->cert;
    cipher = (EVP_CIPHER *)(psVar8->stack).num_alloc;
    local_9c = (psVar8->stack).data;
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar1 = 0xf7;
LAB_0012cb84:
      bp = (BIO *)0x0;
      ERR_put_error(0x21,0x69,0x74,"crypto/pkcs7/pk7_doit.c",iVar1);
      goto LAB_0012cc3c;
    }
    break;
  case 0x18:
    pPVar7 = (p7->d).sign;
    pXVar10 = (X509_ALGOR *)0x0;
    psVar13 = (stack_st_PKCS7_RECIP_INFO *)0x0;
    pAVar12 = pPVar7[1].version;
    psVar11 = (stack_st_PKCS7_RECIP_INFO *)pPVar7->md_algs;
    local_9c = (char **)pPVar7->contents->length;
    cipher = (EVP_CIPHER *)pPVar7->contents->detached;
    if (cipher == (EVP_CIPHER *)0x0) {
      iVar1 = 0xee;
      goto LAB_0012cb84;
    }
    break;
  case 0x19:
    psVar13 = ((p7->d).enveloped)->recipientinfo;
    pPVar9 = ((p7->d).enveloped)->enc_data;
    iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
    if (iVar1 == 0x15) {
      pXVar10 = pPVar9[1].algorithm;
      pAVar12 = (ASN1_INTEGER *)0x0;
      cipher = (EVP_CIPHER *)0x0;
      psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
      local_9c = (char **)0x0;
    }
    else {
      iVar1 = OBJ_obj2nid(pPVar9[1].content_type);
      if (iVar1 - 0x15U < 6) {
LAB_0012cc00:
        pXVar10 = (X509_ALGOR *)0x0;
        local_9c = (char **)0x0;
        pAVar12 = (ASN1_INTEGER *)0x0;
        psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
        cipher = (EVP_CIPHER *)0x0;
      }
      else {
        pXVar10 = pPVar9[1].algorithm;
        if (pXVar10 == (X509_ALGOR *)0x0) {
          psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
          pXVar10 = (X509_ALGOR *)0x0;
          pAVar12 = (ASN1_INTEGER *)0x0;
          cipher = (EVP_CIPHER *)0x0;
          local_9c = (char **)0x0;
        }
        else {
          if (pXVar10->algorithm != (ASN1_OBJECT *)0x4) goto LAB_0012cc00;
          pXVar10 = (X509_ALGOR *)pXVar10->parameter;
          pAVar12 = (ASN1_INTEGER *)0x0;
          cipher = (EVP_CIPHER *)0x0;
          psVar11 = (stack_st_PKCS7_RECIP_INFO *)0x0;
          local_9c = (char **)0x0;
        }
      }
    }
    break;
  default:
    bp = (BIO *)0x0;
    ERR_put_error(0x21,0x69,0x70,"crypto/pkcs7/pk7_doit.c",0x102);
    goto LAB_0012cc3c;
  }
  iVar1 = 0;
  do {
    iVar3 = OPENSSL_sk_num(psVar11);
    if (iVar3 <= iVar1) {
      if ((psVar13 == (stack_st_PKCS7_RECIP_INFO *)0x0) ||
         (iVar1 = FUN_0012c800(&local_84,psVar13), iVar1 != 0)) {
        if (cipher == (EVP_CIPHER *)0x0) goto LAB_0012cc6a;
        pBVar4 = BIO_f_cipher();
        bp = BIO_new(pBVar4);
        if (bp == (BIO *)0x0) {
          ERR_put_error(0x21,0x69,0x20,"crypto/pkcs7/pk7_doit.c",0x114);
          goto LAB_0012cc3c;
        }
        BIO_ctrl(bp,0x81,0,&local_80);
        len = EVP_CIPHER_key_length(cipher);
        iVar1 = EVP_CIPHER_iv_length(cipher);
        iVar3 = EVP_CIPHER_type(cipher);
        pAVar5 = OBJ_nid2obj(iVar3);
        *local_9c = (char *)pAVar5;
        if (((0 < iVar1) && (iVar3 = RAND_bytes(auStack_78,iVar1), iVar3 < 1)) ||
           (iVar3 = EVP_CipherInit_ex(local_80,cipher,(ENGINE *)0x0,(uchar *)0x0,(uchar *)0x0,1),
           iVar3 < 1)) goto LAB_0012cc3c;
        iVar3 = EVP_CIPHER_CTX_rand_key(local_80,auStack_68);
        if ((iVar3 < 1) ||
           (iVar3 = EVP_CipherInit_ex(local_80,(EVP_CIPHER *)0x0,(ENGINE *)0x0,auStack_68,auStack_78
                                      ,1), iVar3 < 1)) goto LAB_0012cc3c;
        if (0 < iVar1) {
          type = (ASN1_TYPE *)local_9c[1];
          if (type == (ASN1_TYPE *)0x0) {
            type = ASN1_TYPE_new();
            local_9c[1] = (char *)type;
            if (type == (ASN1_TYPE *)0x0) goto LAB_0012cc3c;
          }
          iVar1 = EVP_CIPHER_param_to_asn1(local_80,type);
          if (iVar1 < 0) goto LAB_0012cc3c;
        }
        iVar1 = 0;
        goto LAB_0012ca60;
      }
      break;
    }
    uVar2 = OPENSSL_sk_value(psVar11,iVar1);
    iVar3 = FUN_0012c800(&local_84,uVar2);
    iVar1 = iVar1 + 1;
  } while (iVar3 != 0);
  goto LAB_0012cc38;
LAB_0012ca60:
  iVar3 = OPENSSL_sk_num(pAVar12);
  if (iVar3 <= iVar1) goto LAB_0012cc52;
  p2 = (void *)OPENSSL_sk_value(pAVar12,iVar1);
  pkey = (EVP_PKEY *)X509_get0_pubkey(*(undefined4 *)((int)p2 + 0x10));
  if ((pkey == (EVP_PKEY *)0x0) ||
     (ctx = EVP_PKEY_CTX_new(pkey,(ENGINE *)0x0), ctx == (EVP_PKEY_CTX *)0x0)) goto LAB_0012cc3c;
  iVar3 = EVP_PKEY_encrypt_init(ctx);
  if (iVar3 < 1) {
    EVP_PKEY_CTX_free(ctx);
    CRYPTO_free((void *)0x0);
    goto LAB_0012cc3c;
  }
  iVar3 = EVP_PKEY_CTX_ctrl(ctx,-1,0x100,3,0,p2);
  if (iVar3 < 1) {
    ERR_put_error(0x21,0x84,0x98,"crypto/pkcs7/pk7_doit.c",0x6e);
    EVP_PKEY_CTX_free(ctx);
    CRYPTO_free((void *)0x0);
    goto LAB_0012cc3c;
  }
  iVar3 = EVP_PKEY_encrypt(ctx,(uchar *)0x0,&local_7c,auStack_68,len);
  if (iVar3 < 1) {
    EVP_PKEY_CTX_free(ctx);
    CRYPTO_free((void *)0x0);
    goto LAB_0012cc3c;
  }
  iVar1 = iVar1 + 1;
  out = CRYPTO_malloc(local_7c,"crypto/pkcs7/pk7_doit.c",0x75);
  if (out == (uchar *)0x0) {
    ERR_put_error(0x21,0x84,0x41,"crypto/pkcs7/pk7_doit.c",0x78);
LAB_0012ccee:
    EVP_PKEY_CTX_free(ctx);
    CRYPTO_free(out);
    goto LAB_0012cc3c;
  }
  iVar3 = EVP_PKEY_encrypt(ctx,out,&local_7c,auStack_68,len);
  if (iVar3 < 1) goto LAB_0012ccee;
  ASN1_STRING_set0(*(ASN1_STRING **)((int)p2 + 0xc),out,local_7c);
  EVP_PKEY_CTX_free(ctx);
  CRYPTO_free((void *)0x0);
  goto LAB_0012ca60;
LAB_0012cc52:
  OPENSSL_cleanse(auStack_68,len);
  if (local_84 == (BIO *)0x0) {
    local_84 = bp;
  }
  else {
    BIO_push(local_84,bp);
  }
LAB_0012cc6a:
  local_a0 = bio;
  if (bio != (BIO *)0x0) goto LAB_0012cc70;
  iVar1 = OBJ_obj2nid(p7->type);
  if ((iVar1 == 0x16) && (lVar6 = PKCS7_ctrl(p7,2,0,(char *)0x0), lVar6 != 0)) {
    pBVar4 = BIO_s_null();
    local_a0 = BIO_new(pBVar4);
  }
  else {
    if ((pXVar10 == (X509_ALGOR *)0x0) || ((int)pXVar10->algorithm < 1)) {
      pBVar4 = BIO_s_mem();
      local_a0 = BIO_new(pBVar4);
      if (local_a0 != (BIO *)0x0) {
        BIO_ctrl(local_a0,0x82,0,(void *)0x0);
        goto LAB_0012cc70;
      }
      goto LAB_0012cc38;
    }
    local_a0 = BIO_new_mem_buf(pXVar10[1].algorithm,(int)pXVar10->algorithm);
  }
  if (local_a0 != (BIO *)0x0) {
LAB_0012cc70:
    if (local_84 == (BIO *)0x0) {
      return local_a0;
    }
    BIO_push(local_84,local_a0);
    return local_84;
  }
LAB_0012cc38:
  bp = (BIO *)0x0;
LAB_0012cc3c:
  BIO_free_all(local_84);
  BIO_free_all(bp);
  return (BIO *)0x0;
}
