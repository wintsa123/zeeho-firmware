// 功能：通过过程链接表转发对 X509_REQ_sign 的调用。
// 名称：X509_REQ_sign
// 地址：0xe018c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_sign(X509_REQ *x,EVP_PKEY *pkey,EVP_MD *md)

{
  int iVar1;

  iVar1 = X509_REQ_sign(x,pkey,md);
  return iVar1;
}
