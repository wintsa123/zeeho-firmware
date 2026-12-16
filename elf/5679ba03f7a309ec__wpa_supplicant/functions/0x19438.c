// 功能：通过过程链接表转发对 EC_KEY_get_enc_flags 的调用。
// 名称：EC_KEY_get_enc_flags
// 地址：0x19438
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint EC_KEY_get_enc_flags(EC_KEY *key)

{
  uint uVar1;

  uVar1 = EC_KEY_get_enc_flags(key);
  return uVar1;
}
