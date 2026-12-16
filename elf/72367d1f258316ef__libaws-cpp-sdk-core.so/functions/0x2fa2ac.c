// 功能：通过过程链接表转发对 EC_KEY_set_private_key 的调用。
// 名称：EC_KEY_set_private_key
// 地址：0x2fa2ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int EC_KEY_set_private_key(EC_KEY *key,BIGNUM *prv)

{
  int iVar1;

  iVar1 = EC_KEY_set_private_key(key,prv);
  return iVar1;
}
