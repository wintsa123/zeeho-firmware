// 功能：通过过程链接表转发对 EC_KEY_get0_group 的调用。
// 名称：EC_KEY_get0_group
// 地址：0xe18f4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_GROUP * EC_KEY_get0_group(EC_KEY *key)

{
  EC_GROUP *pEVar1;

  pEVar1 = EC_KEY_get0_group(key);
  return pEVar1;
}
