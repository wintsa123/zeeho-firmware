// 功能：实现 PKCS7_RECIP_INFO_set：设置、写入或发送数据；调用 ASN1_INTEGER_set、X509_get_issuer_name、X509_NAME_set、ASN1_STRING_free、X509_get_serialNumber，使用字符串 "pk7_lib.c"，并访问全局量 LAB_001bbe5e，根据条件分支处理。
// 名称：PKCS7_RECIP_INFO_set
// 地址：0x1bbdc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int PKCS7_RECIP_INFO_set(PKCS7_RECIP_INFO *p7i,X509 *x509)

{
  int iVar1;
  X509_NAME *name;
  ASN1_INTEGER *a;
  ASN1_STRING *pAVar2;
  EVP_PKEY *pkey;
  PKCS7_ISSUER_AND_SERIAL *pPVar3;
  code *pcVar4;

  iVar1 = ASN1_INTEGER_set(p7i->version,0);
  if (iVar1 == 0) {
    return 0;
  }
  pPVar3 = p7i->issuer_and_serial;
  name = X509_get_issuer_name(x509);
  iVar1 = X509_NAME_set(&pPVar3->issuer,name);
  if (iVar1 == 0) {
    return 0;
  }
  ASN1_STRING_free(p7i->issuer_and_serial->serial);
  a = X509_get_serialNumber(x509);
  pPVar3 = p7i->issuer_and_serial;
  pAVar2 = ASN1_STRING_dup(a);
  pPVar3->serial = pAVar2;
  if (pAVar2 == (ASN1_STRING *)0x0) {
    return 0;
  }
  pkey = X509_get_pubkey(x509);
  if (pkey == (EVP_PKEY *)0x0) {
    ERR_put_error(0x21,0x82,0x96,"pk7_lib.c",0x216);
    return 0;
  }
  if ((pkey->ameth == (EVP_PKEY_ASN1_METHOD *)0x0) ||
     (pcVar4 = *(code **)(pkey->ameth + 0x58), pcVar4 == (code *)0x0)) {
    iVar1 = 0x216;
  }
  else {
    iVar1 = (*pcVar4)(pkey,2,0,p7i);
    if (iVar1 != -2) {
      if (0 < iVar1) {
        EVP_PKEY_free(pkey);
        CRYPTO_add_lock(&x509->references,1,3,"pk7_lib.c",0x228);
        p7i->cert = x509;
        return 1;
      }
      ERR_put_error(0x21,0x82,0x95,"pk7_lib.c",0x222);
      goto LAB_001bbe5e;
    }
    iVar1 = 0x21d;
  }
  ERR_put_error(0x21,0x82,0x96,"pk7_lib.c",iVar1);
LAB_001bbe5e:
  EVP_PKEY_free(pkey);
  return 0;
}
