// 功能：实现 X509_PKEY_new：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_zalloc、X509_ALGOR_new、ASN1_OCTET_STRING_new、X509_PKEY_free、ERR_put_error，使用字符串 "crypto/asn1/x_pkey.c"，根据条件分支处理，返回处理结果。
// 名称：X509_PKEY_new
// 地址：0x76bd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_PKEY * X509_PKEY_new(void)

{
  X509_PKEY *a;
  X509_ALGOR *pXVar1;
  ASN1_OCTET_STRING *pAVar2;

  a = (X509_PKEY *)CRYPTO_zalloc(0x30,"crypto/asn1/x_pkey.c",0x14);
  if (a != (X509_PKEY *)0x0) {
    pXVar1 = X509_ALGOR_new();
    a->enc_algor = pXVar1;
    pAVar2 = ASN1_OCTET_STRING_new();
    a->enc_pkey = pAVar2;
    if (pAVar2 != (ASN1_OCTET_STRING *)0x0 && a->enc_algor != (X509_ALGOR *)0x0) {
      return a;
    }
  }
  X509_PKEY_free(a);
  ERR_put_error(0xd,0xad,0x41,"crypto/asn1/x_pkey.c",0x20);
  return (X509_PKEY *)0x0;
}
