// 功能：通过过程链接表转发对 private_AES_set_decrypt_key 的调用。
// 名称：private_AES_set_decrypt_key
// 地址：0xddc04
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int private_AES_set_decrypt_key(uchar *userKey,int bits,AES_KEY *key)

{
  int iVar1;

  iVar1 = private_AES_set_decrypt_key(userKey,bits,key);
  return iVar1;
}
