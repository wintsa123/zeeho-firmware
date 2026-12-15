// 功能：实现 CMS_signed_add1_attr_by_OBJ：设置、写入或发送数据；调用 X509at_add1_attr_by_OBJ，返回处理结果。
// 名称：CMS_signed_add1_attr_by_OBJ
// 地址：0x9b45c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int CMS_signed_add1_attr_by_OBJ(CMS_SignerInfo *si,ASN1_OBJECT *obj,int type,void *bytes,int len)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_OBJ((stack_st_X509_ATTRIBUTE **)(si + 0xc),obj,type,bytes,len);
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
