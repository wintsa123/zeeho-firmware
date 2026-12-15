// 功能：通过过程链接表转发对 PKCS12_item_decrypt_d2i 的调用。
// 名称：PKCS12_item_decrypt_d2i
// 地址：0xe594c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * PKCS12_item_decrypt_d2i
                 (X509_ALGOR *algor,ASN1_ITEM *it,char *pass,int passlen,ASN1_OCTET_STRING *oct,
                 int zbuf)

{
  void *pvVar1;

  pvVar1 = PKCS12_item_decrypt_d2i(algor,it,pass,passlen,oct,zbuf);
  return pvVar1;
}
