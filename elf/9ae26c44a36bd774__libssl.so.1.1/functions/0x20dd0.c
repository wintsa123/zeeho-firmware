// 功能：通过过程链接表转发对 OCSP_RESPID_free 的调用。
// 名称：OCSP_RESPID_free
// 地址：0x20dd0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void OCSP_RESPID_free(OCSP_RESPID *a)

{
  OCSP_RESPID_free(a);
  return;
}
