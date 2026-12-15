// 功能：通过过程链接表转发对 X509_CRL_add_ext 的调用。
// 名称：X509_CRL_add_ext
// 地址：0xe9378
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_CRL_add_ext(X509_CRL *x,X509_EXTENSION *ex,int loc)

{
  int iVar1;

  iVar1 = X509_CRL_add_ext(x,ex,loc);
  return iVar1;
}
