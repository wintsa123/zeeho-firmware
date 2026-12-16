// 功能：通过过程链接表转发对 X509_ATTRIBUTE_get0_type 的调用。
// 名称：X509_ATTRIBUTE_get0_type
// 地址：0x19ad8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ASN1_TYPE * X509_ATTRIBUTE_get0_type(X509_ATTRIBUTE *attr,int idx)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = X509_ATTRIBUTE_get0_type(attr,idx);
  return pAVar1;
}
