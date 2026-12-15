// 功能：调用 ASN1_item_verify 并返回其结果。
// 名称：X509_REQ_verify
// 地址：0x1e7bb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int X509_REQ_verify(X509_REQ *a,EVP_PKEY *r)

{
  int iVar1;

  iVar1 = ASN1_item_verify((ASN1_ITEM *)X509_REQ_INFO_it,a->sig_alg,a->signature,a->req_info,r);
  return iVar1;
}
