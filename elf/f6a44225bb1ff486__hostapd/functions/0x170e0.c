// 功能：通过过程链接表转发对 X509_REQ_get_pubkey 的调用。
// 名称：X509_REQ_get_pubkey
// 地址：0x170e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EVP_PKEY * X509_REQ_get_pubkey(X509_REQ *req)

{
  EVP_PKEY *pEVar1;

  pEVar1 = X509_REQ_get_pubkey(req);
  return pEVar1;
}
