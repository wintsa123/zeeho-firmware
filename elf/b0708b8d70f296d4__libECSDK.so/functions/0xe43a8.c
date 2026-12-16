// 功能：通过过程链接表转发对 bn_expand2 的调用。
// 名称：bn_expand2
// 地址：0xe43a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * bn_expand2(BIGNUM *a,int words)

{
  BIGNUM *pBVar1;

  pBVar1 = bn_expand2(a,words);
  return pBVar1;
}
