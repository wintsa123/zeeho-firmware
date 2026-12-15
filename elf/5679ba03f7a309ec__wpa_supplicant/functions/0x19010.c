// 功能：通过过程链接表转发对 X509_REQ_free 的调用。
// 名称：X509_REQ_free
// 地址：0x19010
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void X509_REQ_free(X509_REQ *a)

{
  X509_REQ_free(a);
  return;
}
