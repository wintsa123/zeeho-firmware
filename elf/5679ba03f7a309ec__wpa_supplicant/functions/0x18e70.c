// 功能：通过过程链接表转发对 OCSP_BASICRESP_free 的调用。
// 名称：OCSP_BASICRESP_free
// 地址：0x18e70
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OCSP_BASICRESP_free(OCSP_BASICRESP *a)

{
  OCSP_BASICRESP_free(a);
  return;
}
