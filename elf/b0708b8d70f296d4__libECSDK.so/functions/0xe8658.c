// 功能：通过过程链接表转发对 X509_REQ_get_pubkey 的调用。
// 名称：X509_REQ_get_pubkey
// 地址：0xe8658
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EVP_PKEY * X509_REQ_get_pubkey(X509_REQ *req)

{
  EVP_PKEY *pEVar1;

  pEVar1 = X509_REQ_get_pubkey(req);
  return pEVar1;
}
