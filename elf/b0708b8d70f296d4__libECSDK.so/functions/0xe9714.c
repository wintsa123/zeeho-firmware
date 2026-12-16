// 功能：通过过程链接表转发对 BN_copy 的调用。
// 名称：BN_copy
// 地址：0xe9714
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

BIGNUM * BN_copy(BIGNUM *a,BIGNUM *b)

{
  BIGNUM *pBVar1;

  pBVar1 = BN_copy(a,b);
  return pBVar1;
}
