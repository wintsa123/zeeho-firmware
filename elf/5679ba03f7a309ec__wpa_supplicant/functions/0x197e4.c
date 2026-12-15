// 功能：通过过程链接表转发对 OCSP_response_status_str 的调用。
// 名称：OCSP_response_status_str
// 地址：0x197e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * OCSP_response_status_str(long s)

{
  char *pcVar1;

  pcVar1 = OCSP_response_status_str(s);
  return pcVar1;
}
