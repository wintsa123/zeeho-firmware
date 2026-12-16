// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 CRYPTO_secure_clear_free、PEM_read_bio_ex、ERR_peek_error、ERR_add_error_data、strcmp，使用字符串 "crypto/pem/pem_lib.c"，并访问全局量 LAB_00127582，根据条件分支处理。
// 名称：FUN_00127538
// 地址：0x127538
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

undefined4
FUN_00127538(undefined4 *param_1,long *param_2,undefined4 *param_3,char *param_4,undefined4 param_5,
            undefined1 *param_6,void *param_7,uint param_8)

{
  char *str;
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  int iVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 uVar6;
  char *local_4c;
  char *local_48;
  uchar *local_44;
  long local_40;
  EVP_CIPHER_INFO local_3c;

  uVar5 = param_8 & 1;
  local_4c = (char *)0x0;
  local_48 = (char *)0x0;
  local_44 = (uchar *)0x0;
  local_40 = 0;
  str = (char *)0x0;
LAB_00127582:
  if (uVar5 == 0) goto LAB_00127690;
LAB_0012758c:
  CRYPTO_secure_clear_free(str,0,"crypto/pem/pem_lib.c",0xdd);
  CRYPTO_secure_clear_free(local_48,0,"crypto/pem/pem_lib.c",0xdd);
  CRYPTO_secure_clear_free(local_44,local_40,"crypto/pem/pem_lib.c",0xdd);
LAB_001275ae:
  iVar1 = PEM_read_bio_ex(param_5,&local_4c,&local_48,&local_44,&local_40,param_8);
  str = local_4c;
  if (iVar1 == 0) {
    uVar4 = ERR_peek_error();
    if ((uVar4 & 0xfff) == 0x6c) {
      ERR_add_error_data(2,"Expecting: ",param_4);
      return 0;
    }
    return 0;
  }
  iVar1 = strcmp(local_4c,param_4);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_4,"ANY PRIVATE KEY");
    if (iVar1 == 0) {
      iVar1 = strcmp(str,"ENCRYPTED PRIVATE KEY");
      if (((iVar1 != 0) && (iVar1 = strcmp(str,"PRIVATE KEY"), iVar1 != 0)) &&
         ((iVar1 = FUN_001274fc(str,"PRIVATE KEY"), iVar1 < 1 ||
          ((pEVar2 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,str,iVar1),
           pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0 || (*(int *)(pEVar2 + 0x60) == 0))))))
      goto LAB_00127684;
      goto LAB_0012761a;
    }
    iVar1 = strcmp(param_4,"PARAMETERS");
    if (iVar1 == 0) {
      iVar1 = FUN_001274fc(str,"PARAMETERS");
      if (0 < iVar1) {
        pEVar2 = EVP_PKEY_asn1_find_str((ENGINE **)&local_3c,str,iVar1);
        if (pEVar2 != (EVP_PKEY_ASN1_METHOD *)0x0) {
          if (*(int *)(pEVar2 + 0x3c) != 0) {
            ENGINE_finish((ENGINE *)local_3c.cipher);
            iVar1 = PEM_get_EVP_CIPHER_INFO(local_48,&local_3c);
            goto joined_r0x001277ca;
          }
          ENGINE_finish((ENGINE *)local_3c.cipher);
          str = local_4c;
          goto LAB_00127582;
        }
      }
LAB_00127684:
      str = local_4c;
      if (uVar5 != 0) goto LAB_0012758c;
LAB_00127690:
      CRYPTO_free(str);
      CRYPTO_free(local_48);
      CRYPTO_free(local_44);
      goto LAB_001275ae;
    }
    iVar1 = strcmp(str,"X9.42 DH PARAMETERS");
    if (((iVar1 != 0) || (iVar1 = strcmp(param_4,"DH PARAMETERS"), iVar1 != 0)) &&
       (((iVar1 = strcmp(str,"X509 CERTIFICATE"), iVar1 != 0 ||
         (iVar3 = strcmp(param_4,"CERTIFICATE"), iVar3 != 0)) &&
        ((iVar3 = strcmp(str,"NEW CERTIFICATE REQUEST"), iVar3 != 0 ||
         (iVar3 = strcmp(param_4,"CERTIFICATE REQUEST"), iVar3 != 0)))))) {
      iVar3 = strcmp(str,"CERTIFICATE");
      if (iVar3 != 0) {
        if ((((iVar1 == 0) && (iVar1 = strcmp(param_4,"TRUSTED CERTIFICATE"), iVar1 == 0)) ||
            ((iVar1 = strcmp(str,"PKCS #7 SIGNED DATA"), iVar1 == 0 &&
             (iVar1 = strcmp(param_4,"PKCS7"), iVar1 == 0)))) ||
           ((iVar1 = strcmp(str,"PKCS7"), iVar1 == 0 && (iVar1 = strcmp(param_4,"CMS"), iVar1 == 0))
           )) goto LAB_0012761a;
        goto LAB_00127582;
      }
      iVar1 = strcmp(param_4,"TRUSTED CERTIFICATE");
      if (((iVar1 != 0) && (iVar1 = strcmp(param_4,"PKCS7"), iVar1 != 0)) &&
         (iVar1 = strcmp(param_4,"CMS"), iVar1 != 0)) goto LAB_00127582;
    }
  }
LAB_0012761a:
  iVar1 = PEM_get_EVP_CIPHER_INFO(local_48,&local_3c);
joined_r0x001277ca:
  if ((iVar1 == 0) ||
     (iVar1 = PEM_do_header(&local_3c,local_44,&local_40,param_6,param_7), iVar1 == 0)) {
    if (uVar5 == 0) {
      CRYPTO_free(local_4c);
      CRYPTO_free(local_48);
      uVar6 = 0;
      CRYPTO_free(local_44);
    }
    else {
      CRYPTO_secure_clear_free(local_4c,0,"crypto/pem/pem_lib.c",0xdd);
      uVar6 = 0;
      CRYPTO_secure_clear_free(local_48,0,"crypto/pem/pem_lib.c",0xdd);
      CRYPTO_secure_clear_free(local_44,local_40,"crypto/pem/pem_lib.c",0xdd);
    }
  }
  else {
    *param_1 = local_44;
    *param_2 = local_40;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_4c;
      if (uVar5 == 0) {
        CRYPTO_free(local_48);
        return 1;
      }
      CRYPTO_secure_clear_free(local_48,0,"crypto/pem/pem_lib.c",0xdd);
      return 1;
    }
    if (uVar5 == 0) {
      uVar6 = 1;
      CRYPTO_free(local_4c);
      CRYPTO_free(local_48);
    }
    else {
      uVar6 = 1;
      CRYPTO_secure_clear_free(local_4c,0,"crypto/pem/pem_lib.c",0xdd);
      CRYPTO_secure_clear_free(local_48,0,"crypto/pem/pem_lib.c",0xdd);
    }
  }
  return uVar6;
}
