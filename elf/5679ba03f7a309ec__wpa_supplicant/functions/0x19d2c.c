// 功能：通过过程链接表转发对 AES_set_encrypt_key 的调用。
// 名称：AES_set_encrypt_key
// 地址：0x19d2c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int AES_set_encrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;

  iVar1 = AES_set_encrypt_key(userKey,bits,key);
  return iVar1;
}
