// 功能：实现 PEM_read_bio_PrivateKey：查询、读取或获取所需数据；调用 PEM_bytes_read_bio_secmem、strcmp、d2i_PKCS8_PRIV_KEY_INFO、EVP_PKCS82PKEY、EVP_PKEY_free，使用字符串 "ANY PRIVATE KEY"，并访问全局量 LAB_001280a8，根据条件分支处理。
// 名称：PEM_read_bio_PrivateKey
// 地址：0x127fc0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * PEM_read_bio_PrivateKey(BIO *bp,EVP_PKEY **x,undefined1 *cb,void *u)

{
  char *__s1;
  int iVar1;
  X509_SIG *a;
  size_t len;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pEVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  char *local_438;
  uchar *local_434;
  uchar *local_430;
  long local_42c;
  char acStack_428 [1028];

  local_438 = (char *)0x0;
  local_434 = (uchar *)0x0;
  local_430 = (uchar *)0x0;
  iVar1 = PEM_bytes_read_bio_secmem(&local_430,&local_42c,&local_438,"ANY PRIVATE KEY",bp,cb,u);
  __s1 = local_438;
  if (iVar1 == 0) {
    return (EVP_PKEY *)0x0;
  }
  local_434 = local_430;
  iVar1 = strcmp(local_438,"PRIVATE KEY");
  if (iVar1 == 0) {
    p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_434,local_42c);
    if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
      pEVar2 = EVP_PKCS82PKEY(p8);
joined_r0x0012811c:
      if (x != (EVP_PKEY **)0x0) {
        EVP_PKEY_free(*x);
        *x = pEVar2;
      }
      PKCS8_PRIV_KEY_INFO_free(p8);
joined_r0x001280fe:
      if (pEVar2 != (EVP_PKEY *)0x0) goto LAB_001280a8;
    }
  }
  else {
    iVar1 = strcmp(__s1,"ENCRYPTED PRIVATE KEY");
    if (iVar1 == 0) {
      a = d2i_X509_SIG((X509_SIG **)0x0,&local_434,local_42c);
      if (a != (X509_SIG *)0x0) {
        if (cb == (undefined1 *)0x0) {
          len = PEM_def_callback(acStack_428,0x400,0,u);
        }
        else {
          len = (*(code *)cb)(acStack_428,0x400,0);
        }
        if ((int)len < 0) {
          pEVar2 = (EVP_PKEY *)0x0;
          ERR_put_error(9,0x7b,0x68,"crypto/pem/pem_pkey.c",0x40);
          X509_SIG_free(a);
          goto LAB_001280a8;
        }
        p8 = PKCS8_decrypt(a,acStack_428,len);
        X509_SIG_free(a);
        OPENSSL_cleanse(acStack_428,len);
        if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
          pEVar2 = EVP_PKCS82PKEY(p8);
          goto joined_r0x0012811c;
        }
      }
    }
    else {
      iVar1 = FUN_001274fc(__s1,"PRIVATE KEY");
      if (((0 < iVar1) &&
          (pEVar3 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,local_438,iVar1),
          pEVar3 != (EVP_PKEY_ASN1_METHOD *)0x0)) && (*(int *)(pEVar3 + 0x60) != 0)) {
        pEVar2 = d2i_PrivateKey(*(int *)pEVar3,x,&local_434,local_42c);
        goto joined_r0x001280fe;
      }
    }
  }
  pEVar2 = (EVP_PKEY *)0x0;
  ERR_put_error(9,0x7b,0xd,"crypto/pem/pem_pkey.c",0x58);
LAB_001280a8:
  CRYPTO_secure_free(local_438,"crypto/pem/pem_pkey.c",0x5a);
  CRYPTO_secure_clear_free(local_430,local_42c,"crypto/pem/pem_pkey.c",0x5b);
  return pEVar2;
}
