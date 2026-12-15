// 功能：通过过程链接表转发对 EC_KEY_get0_public_key 的调用。
// 名称：EC_KEY_get0_public_key
// 地址：0xe3340
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_POINT * EC_KEY_get0_public_key(EC_KEY *key)

{
  EC_POINT *pEVar1;

  pEVar1 = EC_KEY_get0_public_key(key);
  return pEVar1;
}
