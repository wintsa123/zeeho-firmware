// 功能：通过过程链接表转发对 d2i_ECParameters 的调用。
// 名称：d2i_ECParameters
// 地址：0xe5348
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

EC_KEY * d2i_ECParameters(EC_KEY **key,uchar **in,long len)

{
  EC_KEY *pEVar1;

  pEVar1 = d2i_ECParameters(key,in,len);
  return pEVar1;
}
