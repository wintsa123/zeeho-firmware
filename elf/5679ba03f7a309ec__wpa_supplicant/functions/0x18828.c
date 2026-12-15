// 功能：通过过程链接表转发对 i2o_ECPublicKey 的调用。
// 名称：i2o_ECPublicKey
// 地址：0x18828
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2o_ECPublicKey(EC_KEY *key,uchar **out)

{
  int iVar1;

  iVar1 = i2o_ECPublicKey(key,out);
  return iVar1;
}
