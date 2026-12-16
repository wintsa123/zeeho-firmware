// 功能：实现 EVP_PKEY2PKCS8_broken：处理相关业务逻辑；调用 PKCS8_PRIV_KEY_INFO_new、ERR_put_error、RAND_add、PKCS8_PRIV_KEY_INFO_free，使用字符串 "evp_pkey.c"，根据条件分支处理，返回处理结果。
// 名称：EVP_PKEY2PKCS8_broken
// 地址：0x1d45bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

PKCS8_PRIV_KEY_INFO * EVP_PKEY2PKCS8_broken(EVP_PKEY *pkey,int broken)

{
  PKCS8_PRIV_KEY_INFO *a;
  int iVar1;
  EVP_PKEY_ASN1_METHOD *pEVar2;
  code *pcVar3;
  ASN1_STRING *pAVar4;

  a = PKCS8_PRIV_KEY_INFO_new();
  if (a == (PKCS8_PRIV_KEY_INFO *)0x0) {
    ERR_put_error(6,0x71,0x41,"evp_pkey.c",0x77);
    return (PKCS8_PRIV_KEY_INFO *)0x0;
  }
  pEVar2 = pkey->ameth;
  a->broken = broken;
  if (pEVar2 == (EVP_PKEY_ASN1_METHOD *)0x0) {
    ERR_put_error(6,0x71,0x76,"evp_pkey.c",0x89);
  }
  else {
    pcVar3 = *(code **)(pEVar2 + 0x28);
    if (pcVar3 == (code *)0x0) {
      ERR_put_error(6,0x71,0x90,"evp_pkey.c",0x84);
    }
    else {
      iVar1 = (*pcVar3)(a,pkey);
      if (iVar1 != 0) {
        pAVar4 = (a->pkey->value).asn1_string;
        RAND_add(pAVar4->data,pAVar4->length,0.0);
        return a;
      }
      ERR_put_error(6,0x71,0x92,"evp_pkey.c",0x80);
    }
  }
  PKCS8_PRIV_KEY_INFO_free(a);
  return (PKCS8_PRIV_KEY_INFO *)0x0;
}
