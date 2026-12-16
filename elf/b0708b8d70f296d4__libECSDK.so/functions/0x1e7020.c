// 功能：实现 X509_ATTRIBUTE_get0_data：查询、读取或获取所需数据；调用 X509_ATTRIBUTE_get0_type、ASN1_TYPE_get、ERR_put_error，使用字符串 "x509_att.c"，根据条件分支处理，返回处理结果。
// 名称：X509_ATTRIBUTE_get0_data
// 地址：0x1e7020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * X509_ATTRIBUTE_get0_data(X509_ATTRIBUTE *attr,int idx,int atrtype,void *data)

{
  ASN1_TYPE *a;
  int iVar1;
  char *pcVar2;

  a = X509_ATTRIBUTE_get0_type(attr,idx);
  pcVar2 = (char *)0x0;
  if (a != (ASN1_TYPE *)0x0) {
    iVar1 = ASN1_TYPE_get(a);
    if (iVar1 == atrtype) {
      pcVar2 = (a->value).ptr;
    }
    else {
      ERR_put_error(0xb,0x8b,0x7a,"x509_att.c",0x176);
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}
