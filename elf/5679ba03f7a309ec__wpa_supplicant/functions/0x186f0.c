// 功能：通过过程链接表转发对 X509_REQ_get_attr 的调用。
// 名称：X509_REQ_get_attr
// 地址：0x186f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509_ATTRIBUTE * X509_REQ_get_attr(X509_REQ *req,int loc)

{
  X509_ATTRIBUTE *pXVar1;

  pXVar1 = X509_REQ_get_attr(req,loc);
  return pXVar1;
}
