// 功能：通过过程链接表转发对 OCSP_RESPONSE_print 的调用。
// 名称：OCSP_RESPONSE_print
// 地址：0x196d8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int OCSP_RESPONSE_print(BIO *bp,OCSP_RESPONSE *o,ulong flags)

{
  int iVar1;

  iVar1 = OCSP_RESPONSE_print(bp,o,flags);
  return iVar1;
}
