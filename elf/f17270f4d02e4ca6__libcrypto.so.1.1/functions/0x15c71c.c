// 功能：调用 X509at_delete_attr 并返回其结果。
// 名称：X509_REQ_delete_attr
// 地址：0x15c71c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

X509_ATTRIBUTE * X509_REQ_delete_attr(X509_REQ *req,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509at_delete_attr((stack_st_X509_ATTRIBUTE *)req[1].signature,loc);
  return pXVar1;
}
