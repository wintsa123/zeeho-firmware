// 功能：实现 ASN1_sign：转换、编码或序列化数据；调用 EVP_MD_CTX_init、ASN1_TYPE_free、ASN1_TYPE_new、ASN1_OBJECT_free、OBJ_nid2obj，使用字符串 "a_sign.c"，并访问全局量 LAB_0020e70e，根据条件分支处理。
// 名称：ASN1_sign
// 地址：0x20e498
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ASN1_sign(undefined1 *i2d,X509_ALGOR *algor1,X509_ALGOR *algor2,ASN1_BIT_STRING *signature,
             char *data,EVP_PKEY *pkey,EVP_MD *type)

{
  bool bVar1;
  ASN1_TYPE *pAVar2;
  ASN1_OBJECT *pAVar3;
  size_t cnt;
  void *d;
  size_t len;
  uchar *md;
  int iVar4;
  X509_ALGOR *pXVar5;
  int line;
  void *local_48;
  uint local_44;
  EVP_MD_CTX EStack_40;

  bVar1 = false;
  local_44 = 0;
  EVP_MD_CTX_init(&EStack_40);
  if (algor1 == (X509_ALGOR *)0x0) {
    if (algor2 != (X509_ALGOR *)0x0) {
      iVar4 = 1;
      do {
        do {
          iVar4 = iVar4 + 1;
        } while (iVar4 == 1);
        pAVar2 = algor2->parameter;
        if (type->pkey_type == 0x71) {
          ASN1_TYPE_free(pAVar2);
          algor2->parameter = (ASN1_TYPE *)0x0;
        }
        else if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
          ASN1_TYPE_free(pAVar2);
          pAVar2 = ASN1_TYPE_new();
          algor2->parameter = pAVar2;
          if (pAVar2 == (ASN1_TYPE *)0x0) goto LAB_0020e70e;
          pAVar2->type = 5;
        }
        ASN1_OBJECT_free(algor2->algorithm);
        pAVar3 = OBJ_nid2obj(type->pkey_type);
        algor2->algorithm = pAVar3;
        if (pAVar3 == (ASN1_OBJECT *)0x0) goto LAB_0020e6fa;
        if (pAVar3->length == 0) goto LAB_0020e6b8;
      } while (iVar4 != 2);
    }
  }
  else if (algor2 == (X509_ALGOR *)0x0) {
    pAVar2 = algor1->parameter;
    if (type->pkey_type == 0x71) {
      ASN1_TYPE_free(pAVar2);
      algor1->parameter = (ASN1_TYPE *)0x0;
    }
    else if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
      ASN1_TYPE_free(pAVar2);
      pAVar2 = ASN1_TYPE_new();
      algor1->parameter = pAVar2;
      if (pAVar2 == (ASN1_TYPE *)0x0) {
LAB_0020e70e:
        EVP_MD_CTX_cleanup(&EStack_40);
        return local_44;
      }
      pAVar2->type = 5;
    }
    ASN1_OBJECT_free(algor1->algorithm);
    pAVar3 = OBJ_nid2obj(type->pkey_type);
    algor1->algorithm = pAVar3;
    if (pAVar3 == (ASN1_OBJECT *)0x0) {
LAB_0020e6fa:
      line = 0xa4;
      iVar4 = 0xa2;
LAB_0020e6c2:
      ERR_put_error(0xd,0x80,iVar4,"a_sign.c",line);
      EVP_MD_CTX_cleanup(&EStack_40);
      return local_44;
    }
    if (pAVar3->length == 0) {
LAB_0020e6b8:
      line = 0xa9;
      iVar4 = 0x9a;
      goto LAB_0020e6c2;
    }
  }
  else {
    while( true ) {
      if (bVar1) {
        pXVar5 = algor2;
      }
      else {
        pXVar5 = algor1;
      }
      pAVar2 = pXVar5->parameter;
      if (type->pkey_type == 0x71) {
        ASN1_TYPE_free(pAVar2);
        pXVar5->parameter = (ASN1_TYPE *)0x0;
      }
      else if ((pAVar2 == (ASN1_TYPE *)0x0) || (pAVar2->type != 5)) {
        ASN1_TYPE_free(pAVar2);
        pAVar2 = ASN1_TYPE_new();
        pXVar5->parameter = pAVar2;
        if (pAVar2 == (ASN1_TYPE *)0x0) goto LAB_0020e70e;
        pAVar2->type = 5;
      }
      ASN1_OBJECT_free(pXVar5->algorithm);
      pAVar3 = OBJ_nid2obj(type->pkey_type);
      pXVar5->algorithm = pAVar3;
      if (pAVar3 == (ASN1_OBJECT *)0x0) goto LAB_0020e6fa;
      if (pAVar3->length == 0) goto LAB_0020e6b8;
      if (bVar1) break;
      bVar1 = true;
    }
  }
  cnt = (*(code *)i2d)(data,0);
  d = CRYPTO_malloc(cnt,"a_sign.c",0xae);
  len = EVP_PKEY_size(pkey);
  local_44 = len;
  md = CRYPTO_malloc(len,"a_sign.c",0xb0);
  if (d == (void *)0x0 || md == (uchar *)0x0) {
    local_44 = 0;
    ERR_put_error(0xd,0x80,0x41,"a_sign.c",0xb3);
    EVP_MD_CTX_cleanup(&EStack_40);
    if (d == (void *)0x0) goto LAB_0020e5a2;
  }
  else {
    local_48 = d;
    (*(code *)i2d)(data,&local_48);
    iVar4 = EVP_DigestInit_ex(&EStack_40,type,(ENGINE *)0x0);
    if (((iVar4 != 0) && (iVar4 = EVP_DigestUpdate(&EStack_40,d,cnt), iVar4 != 0)) &&
       (iVar4 = EVP_SignFinal(&EStack_40,md,&local_44,pkey), iVar4 != 0)) {
      if (signature->data != (uchar *)0x0) {
        CRYPTO_free(signature->data);
      }
      signature->length = local_44;
      signature->data = md;
      signature->flags = signature->flags & 0xfffffff0U | 8;
      EVP_MD_CTX_cleanup(&EStack_40);
      OPENSSL_cleanse(d,cnt);
      CRYPTO_free(d);
      return local_44;
    }
    local_44 = 0;
    ERR_put_error(0xd,0x80,6,"a_sign.c",0xbe);
    EVP_MD_CTX_cleanup(&EStack_40);
  }
  OPENSSL_cleanse(d,cnt);
  CRYPTO_free(d);
LAB_0020e5a2:
  if (md != (uchar *)0x0) {
    OPENSSL_cleanse(md,len);
    CRYPTO_free(md);
  }
  return local_44;
}
