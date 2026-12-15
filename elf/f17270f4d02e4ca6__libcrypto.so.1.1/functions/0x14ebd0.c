// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 EVP_PKEY_asn1_get_count、EVP_PKEY_asn1_get0、d2i_PrivateKey、EVP_PKEY_free、strcmp，使用字符串 "PRIVATE KEY"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0014ebd0
// 地址：0x14ebd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_0014ebd0(char *param_1,undefined4 param_2,uchar *param_3,long param_4,undefined4 param_5,
                int *param_6)

{
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  EVP_PKEY *pkey;
  PKCS8_PRIV_KEY_INFO *p8;
  int iVar3;
  EVP_PKEY *pkey_00;
  uchar *local_24 [2];
  uchar *local_1c;

  local_24[0] = param_3;
  if (param_1 == (char *)0x0) {
    pkey = (EVP_PKEY *)0x0;
    for (iVar1 = 0; iVar3 = EVP_PKEY_asn1_get_count(), iVar1 < iVar3; iVar1 = iVar1 + 1) {
      local_1c = local_24[0];
      pEVar2 = EVP_PKEY_asn1_get0(iVar1);
      if (((*(uint *)(pEVar2 + 8) & 1) == 0) &&
         (pkey_00 = d2i_PrivateKey(*(int *)pEVar2,(EVP_PKEY **)0x0,&local_1c,param_4),
         pkey_00 != (EVP_PKEY *)0x0)) {
        if (pkey == (EVP_PKEY *)0x0) {
          pkey = pkey_00;
        }
        else {
          EVP_PKEY_free(pkey_00);
        }
        *param_6 = *param_6 + 1;
      }
    }
    if (1 < *param_6) {
      EVP_PKEY_free(pkey);
      return 0;
    }
  }
  else {
    iVar1 = strcmp(param_1,"PRIVATE KEY");
    if (iVar1 == 0) {
      p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,local_24,param_4);
      *param_6 = 1;
      if (p8 == (PKCS8_PRIV_KEY_INFO *)0x0) {
        PKCS8_PRIV_KEY_INFO_free((PKCS8_PRIV_KEY_INFO *)0x0);
        return 0;
      }
      pkey = EVP_PKCS82PKEY(p8);
      PKCS8_PRIV_KEY_INFO_free(p8);
    }
    else {
      iVar1 = FUN_001274fc(param_1,"PRIVATE KEY");
      if (iVar1 < 1) {
        return 0;
      }
      pEVar2 = EVP_PKEY_asn1_find_str((ENGINE **)0x0,param_1,iVar1);
      if (pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) {
        return 0;
      }
      *param_6 = 1;
      pkey = d2i_PrivateKey(*(int *)pEVar2,(EVP_PKEY **)0x0,local_24,param_4);
    }
  }
  if (pkey == (EVP_PKEY *)0x0) {
    return 0;
  }
  iVar1 = OSSL_STORE_INFO_new_PKEY(pkey);
  if (iVar1 == 0) {
    EVP_PKEY_free(pkey);
    return 0;
  }
  return iVar1;
}
