// 功能：通过过程链接表转发对 X509_ATTRIBUTE_get0_type 的调用。
// 名称：X509_ATTRIBUTE_get0_type
// 地址：0xe74f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

ASN1_TYPE * X509_ATTRIBUTE_get0_type(X509_ATTRIBUTE *attr,int idx)

{
  ASN1_TYPE *pAVar1;

  pAVar1 = X509_ATTRIBUTE_get0_type(attr,idx);
  return pAVar1;
}
