// 功能：通过过程链接表转发对 EC_KEY_set_asn1_flag 的调用。
// 名称：EC_KEY_set_asn1_flag
// 地址：0x19ac0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_set_asn1_flag(EC_KEY *eckey,int asn1_flag)

{
  EC_KEY_set_asn1_flag(eckey,asn1_flag);
  return;
}
