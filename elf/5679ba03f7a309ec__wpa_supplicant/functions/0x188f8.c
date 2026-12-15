// 功能：通过过程链接表转发对 OCSP_CERTID_free 的调用。
// 名称：OCSP_CERTID_free
// 地址：0x188f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OCSP_CERTID_free(OCSP_CERTID *a)

{
  OCSP_CERTID_free(a);
  return;
}
