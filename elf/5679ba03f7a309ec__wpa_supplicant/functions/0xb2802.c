// 功能：将调用转发给外部函数 X509_REQ_free。
// 名称：X509_REQ_free
// 地址：0xb2802
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_REQ_free(X509_REQ *a)

{
  X509_REQ_free(a);
  return;
}
