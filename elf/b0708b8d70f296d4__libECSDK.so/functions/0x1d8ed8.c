// 功能：实现 X509_CERT_PAIR_new：初始化、分配或创建对象并建立所需关联；调用 ASN1_item_new，返回处理结果。
// 名称：X509_CERT_PAIR_new
// 地址：0x1d8ed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_CERT_PAIR * X509_CERT_PAIR_new(void)

{
  X509_CERT_PAIR *pXVar1;

  pXVar1 = (X509_CERT_PAIR *)ASN1_item_new((ASN1_ITEM *)X509_CERT_PAIR_it);
  return pXVar1;
}
