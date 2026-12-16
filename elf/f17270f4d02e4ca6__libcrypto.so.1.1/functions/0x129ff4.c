// 功能：实现 PKCS12_get_attr_gen：查询、读取或获取所需数据；调用 X509at_get_attr_by_NID、X509at_get_attr、X509_ATTRIBUTE_get0_type，返回处理结果。
// 名称：PKCS12_get_attr_gen
// 地址：0x129ff4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

ASN1_TYPE * PKCS12_get_attr_gen(stack_st_X509_ATTRIBUTE *attrs,int attr_nid)

{
  int loc;
  X509_ATTRIBUTE *attr;
  ASN1_TYPE *pAVar1;

  loc = X509at_get_attr_by_NID(attrs,attr_nid,-1);
  attr = X509at_get_attr(attrs,loc);
  pAVar1 = X509_ATTRIBUTE_get0_type(attr,0);
  return pAVar1;
}
