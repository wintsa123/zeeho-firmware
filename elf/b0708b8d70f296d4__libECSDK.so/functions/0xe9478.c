// 功能：通过过程链接表转发对 PKCS12_item_i2d_encrypt 的调用。
// 名称：PKCS12_item_i2d_encrypt
// 地址：0xe9478
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_OCTET_STRING *
PKCS12_item_i2d_encrypt(X509_ALGOR *algor,ASN1_ITEM *it,char *pass,int passlen,void *obj,int zbuf)

{
  ASN1_OCTET_STRING *pAVar1;

  pAVar1 = PKCS12_item_i2d_encrypt(algor,it,pass,passlen,obj,zbuf);
  return pAVar1;
}
