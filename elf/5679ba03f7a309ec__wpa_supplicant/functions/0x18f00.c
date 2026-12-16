// 功能：通过过程链接表转发对 EC_KEY_free 的调用。
// 名称：EC_KEY_free
// 地址：0x18f00
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void EC_KEY_free(EC_KEY *key)

{
  EC_KEY_free(key);
  return;
}
