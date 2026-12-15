// 功能：通过过程链接表转发对 i2d_ECPrivateKey 的调用。
// 名称：i2d_ECPrivateKey
// 地址：0x19b80
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int i2d_ECPrivateKey(EC_KEY *key,uchar **out)

{
  int iVar1;

  iVar1 = i2d_ECPrivateKey(key,out);
  return iVar1;
}
