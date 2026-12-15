// 功能：通过过程链接表转发对 o2i_ECPublicKey 的调用。
// 名称：o2i_ECPublicKey
// 地址：0xe1a60
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * o2i_ECPublicKey(EC_KEY **key,uchar **in,long len)

{
  EC_KEY *pEVar1;

  pEVar1 = o2i_ECPublicKey(key,in,len);
  return pEVar1;
}
