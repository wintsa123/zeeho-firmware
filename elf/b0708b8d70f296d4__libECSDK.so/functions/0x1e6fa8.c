// 功能：实现 X509at_add1_attr_by_txt：设置、写入或发送数据；调用 X509_ATTRIBUTE_create_by_txt、X509at_add1_attr、X509_ATTRIBUTE_free，根据条件分支处理。
// 名称：X509at_add1_attr_by_txt
// 地址：0x1e6fa8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_ATTRIBUTE *
X509at_add1_attr_by_txt(stack_st_X509_ATTRIBUTE **x,char *attrname,int type,uchar *bytes,int len)

{
  X509_ATTRIBUTE *attr;
  stack_st_X509_ATTRIBUTE *psVar1;

  attr = X509_ATTRIBUTE_create_by_txt((X509_ATTRIBUTE **)0x0,attrname,type,bytes,len);
  if (attr == (X509_ATTRIBUTE *)0x0) {
    psVar1 = (stack_st_X509_ATTRIBUTE *)0x0;
  }
  else {
    psVar1 = X509at_add1_attr(x,attr);
    X509_ATTRIBUTE_free(attr);
  }
  return psVar1;
}
