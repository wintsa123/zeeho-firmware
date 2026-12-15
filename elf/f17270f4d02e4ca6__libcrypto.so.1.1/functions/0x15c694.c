// 功能：调用 X509at_get_attr_by_NID 并返回其结果。
// 名称：X509_REQ_get_attr_by_NID
// 地址：0x15c694
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int X509_REQ_get_attr_by_NID(X509_REQ *req,int nid,int lastpos)

{
  int iVar1;

  iVar1 = X509at_get_attr_by_NID((stack_st_X509_ATTRIBUTE *)req[1].signature,nid,lastpos);
  return iVar1;
}
