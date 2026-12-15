// 功能：通过过程链接表转发对 d2i_ECPrivateKey 的调用。
// 名称：d2i_ECPrivateKey
// 地址：0x30a04c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EC_KEY * d2i_ECPrivateKey(EC_KEY **key,uchar **in,long len)

{
  EC_KEY *pEVar1;

  pEVar1 = d2i_ECPrivateKey(key,in,len);
  return pEVar1;
}
