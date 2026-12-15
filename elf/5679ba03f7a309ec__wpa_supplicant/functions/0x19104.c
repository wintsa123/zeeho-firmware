// 功能：通过过程链接表转发对 ECDSA_SIG_new 的调用。
// 名称：ECDSA_SIG_new
// 地址：0x19104
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ECDSA_SIG * ECDSA_SIG_new(void)

{
  ECDSA_SIG *pEVar1;

  pEVar1 = ECDSA_SIG_new();
  return pEVar1;
}
