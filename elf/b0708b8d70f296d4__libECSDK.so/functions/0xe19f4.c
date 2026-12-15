// 功能：通过过程链接表转发对 X509_REQ_set_pubkey 的调用。
// 名称：X509_REQ_set_pubkey
// 地址：0xe19f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_set_pubkey(X509_REQ *x,EVP_PKEY *pkey)

{
  int iVar1;

  iVar1 = X509_REQ_set_pubkey(x,pkey);
  return iVar1;
}
