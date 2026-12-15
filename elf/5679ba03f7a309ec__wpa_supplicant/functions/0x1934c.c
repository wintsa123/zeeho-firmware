// 功能：通过过程链接表转发对 ECDSA_SIG_free 的调用。
// 名称：ECDSA_SIG_free
// 地址：0x1934c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void ECDSA_SIG_free(ECDSA_SIG *sig)

{
  ECDSA_SIG_free(sig);
  return;
}
