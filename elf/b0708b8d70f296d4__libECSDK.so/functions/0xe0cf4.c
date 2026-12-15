// 功能：通过过程链接表转发对 EC_KEY_dup 的调用。
// 名称：EC_KEY_dup
// 地址：0xe0cf4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * EC_KEY_dup(EC_KEY *src)

{
  EC_KEY *pEVar1;

  pEVar1 = EC_KEY_dup(src);
  return pEVar1;
}
