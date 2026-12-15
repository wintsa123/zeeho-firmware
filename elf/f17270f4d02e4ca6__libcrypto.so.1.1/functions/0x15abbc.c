// 功能：实现 X509_ATTRIBUTE_get0_type：查询、读取或获取所需数据；调用 OPENSSL_sk_value，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_get0_type
// 地址：0x15abbc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TYPE * X509_ATTRIBUTE_get0_type(X509_ATTRIBUTE *attr,int idx)

{
  ASN1_TYPE *pAVar1;

  if (attr == (X509_ATTRIBUTE *)0x0) {
    return (ASN1_TYPE *)0x0;
  }
  pAVar1 = (ASN1_TYPE *)OPENSSL_sk_value(attr->single);
  return pAVar1;
}
