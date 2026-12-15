// 功能：实现 EC_KEY_up_ref：处理相关业务逻辑；调用 CRYPTO_add_lock，使用字符串 "ec_key.c"，返回处理结果。
// 名称：EC_KEY_up_ref
// 地址：0x1c88d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int EC_KEY_up_ref(EC_KEY *key)

{
  int iVar1;

  iVar1 = CRYPTO_add_lock((int *)(key + 0x18),1,0x21,"ec_key.c",0xd9);
  return (uint)(1 < iVar1);
}
