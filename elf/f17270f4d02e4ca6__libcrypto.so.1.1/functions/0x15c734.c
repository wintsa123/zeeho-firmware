// 功能：实现 X509_REQ_add1_attr_by_OBJ：设置、写入或发送数据；调用 X509at_add1_attr_by_OBJ，返回处理结果。
// 名称：X509_REQ_add1_attr_by_OBJ
// 地址：0x15c734
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_add1_attr_by_OBJ(X509_REQ *req,ASN1_OBJECT *obj,int type,uchar *bytes,int len)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_OBJ((stack_st_X509_ATTRIBUTE **)&req[1].signature,obj,type,bytes,len)
  ;
  return (uint)(psVar1 != (stack_st_X509_ATTRIBUTE *)0x0);
}
