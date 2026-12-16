// 功能：通过过程链接表转发对 EC_KEY_copy 的调用。
// 名称：EC_KEY_copy
// 地址：0xe0758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * EC_KEY_copy(EC_KEY *dst,EC_KEY *src)

{
  EC_KEY *pEVar1;

  pEVar1 = EC_KEY_copy(dst,src);
  return pEVar1;
}
