// 功能：实现 X509_CRL_sign：转换、编码或序列化数据；调用 ASN1_item_sign，返回处理结果。
// 名称：X509_CRL_sign
// 地址：0x161500
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_CRL_sign(X509_CRL *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  x->base_crl_number = (ASN1_INTEGER *)0x1;
  iVar1 = ASN1_item_sign((ASN1_ITEM *)X509_CRL_INFO_it,(X509_ALGOR *)&x->sig_alg,
                         (X509_ALGOR *)x->sha1_hash,(ASN1_BIT_STRING *)(x->sha1_hash + 8),x,pkey,md)
  ;
  return iVar1;
}
