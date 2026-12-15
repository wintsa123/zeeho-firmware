// 功能：通过过程链接表转发对 X509_REQ_set_subject_name 的调用。
// 名称：X509_REQ_set_subject_name
// 地址：0xdf9b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_set_subject_name(X509_REQ *req,X509_NAME *name)

{
  int iVar1;

  iVar1 = X509_REQ_set_subject_name(req,name);
  return iVar1;
}
