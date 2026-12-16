// 功能：通过过程链接表转发对 X509at_add1_attr_by_NID 的调用。
// 名称：X509at_add1_attr_by_NID
// 地址：0xe27c0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_ATTRIBUTE *
X509at_add1_attr_by_NID(stack_st_X509_ATTRIBUTE **x,int nid,int type,uchar *bytes,int len)

{
  stack_st_X509_ATTRIBUTE *psVar1;

  psVar1 = X509at_add1_attr_by_NID(x,nid,type,bytes,len);
  return psVar1;
}
