// 功能：通过过程链接表转发对 X509_dup 的调用。
// 名称：X509_dup
// 地址：0x18958
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

X509 * X509_dup(X509 *x509)

{
  X509 *pXVar1;

  pXVar1 = X509_dup(x509);
  return pXVar1;
}
