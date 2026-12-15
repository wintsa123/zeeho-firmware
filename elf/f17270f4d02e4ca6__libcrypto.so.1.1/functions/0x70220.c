// 功能：实现 d2i_PrivateKey：处理相关业务逻辑；调用 EVP_PKEY_new、ERR_put_error、EVP_PKEY_set_type、ENGINE_finish、d2i_PKCS8_PRIV_KEY_INFO，使用字符串 "crypto/asn1/d2i_pr.c"，并访问全局量 LAB_000702a0，根据条件分支处理。
// 名称：d2i_PrivateKey
// 地址：0x70220
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

EVP_PKEY * d2i_PrivateKey(int type,EVP_PKEY **a,uchar **pp,long length)

{
  int iVar1;
  PKCS8_PRIV_KEY_INFO *p8;
  EVP_PKEY *pEVar2;
  EVP_PKEY_ASN1_METHOD *pEVar3;
  EVP_PKEY *pkey;
  uchar *local_1c;

  local_1c = *pp;
  if ((a == (EVP_PKEY **)0x0) || (pkey = *a, pkey == (EVP_PKEY *)0x0)) {
    pkey = EVP_PKEY_new();
    if (pkey == (EVP_PKEY *)0x0) {
      ERR_put_error(0xd,0x9a,6,"crypto/asn1/d2i_pr.c",0x1d);
      return (EVP_PKEY *)0x0;
    }
    iVar1 = EVP_PKEY_set_type(pkey,type);
  }
  else {
    ENGINE_finish(pkey->engine);
    pkey->engine = (ENGINE *)0x0;
    iVar1 = EVP_PKEY_set_type(pkey,type);
  }
  if (iVar1 == 0) {
    ERR_put_error(0xd,0x9a,0xa3,"crypto/asn1/d2i_pr.c",0x29);
  }
  else {
    pEVar3 = pkey->ameth;
    if (*(code **)(pEVar3 + 0x60) != (code *)0x0) {
      iVar1 = (**(code **)(pEVar3 + 0x60))(pkey,&local_1c,length);
      pEVar2 = pkey;
      if (iVar1 != 0) goto LAB_000702a0;
      pEVar3 = pkey->ameth;
    }
    if (*(int *)(pEVar3 + 0x24) == 0) {
      ERR_put_error(0xd,0x9a,0xd,"crypto/asn1/d2i_pr.c",0x3c);
    }
    else {
      p8 = d2i_PKCS8_PRIV_KEY_INFO((PKCS8_PRIV_KEY_INFO **)0x0,&local_1c,length);
      if (p8 != (PKCS8_PRIV_KEY_INFO *)0x0) {
        pEVar2 = EVP_PKCS82PKEY(p8);
        PKCS8_PRIV_KEY_INFO_free(p8);
        if (pEVar2 != (EVP_PKEY *)0x0) {
          EVP_PKEY_free(pkey);
LAB_000702a0:
          *pp = local_1c;
          if (a == (EVP_PKEY **)0x0) {
            return pEVar2;
          }
          *a = pEVar2;
          return pEVar2;
        }
      }
    }
  }
  if ((a == (EVP_PKEY **)0x0) || (*a != pkey)) {
    EVP_PKEY_free(pkey);
    return (EVP_PKEY *)0x0;
  }
  return (EVP_PKEY *)0x0;
}
