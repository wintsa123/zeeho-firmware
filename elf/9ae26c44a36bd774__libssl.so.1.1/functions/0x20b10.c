// 功能：通过过程链接表转发对 OCSP_response_get1_basic 的调用。
// 名称：OCSP_response_get1_basic
// 地址：0x20b10
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OCSP_BASICRESP * OCSP_response_get1_basic(OCSP_RESPONSE *resp)

{
  OCSP_BASICRESP *pOVar1;

  pOVar1 = OCSP_response_get1_basic(resp);
  return pOVar1;
}
