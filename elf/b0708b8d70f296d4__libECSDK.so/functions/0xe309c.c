// 功能：通过过程链接表转发对 X509_REQ_get_extensions 的调用。
// 名称：X509_REQ_get_extensions
// 地址：0xe309c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

stack_st_X509_EXTENSION * X509_REQ_get_extensions(X509_REQ *req)

{
  stack_st_X509_EXTENSION *psVar1;

  psVar1 = X509_REQ_get_extensions(req);
  return psVar1;
}
