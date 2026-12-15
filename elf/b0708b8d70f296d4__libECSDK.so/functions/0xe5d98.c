// 功能：通过过程链接表转发对 BN_pseudo_rand_range 的调用。
// 名称：BN_pseudo_rand_range
// 地址：0xe5d98
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_pseudo_rand_range(BIGNUM *rnd,BIGNUM *range)

{
  int iVar1;

  iVar1 = BN_pseudo_rand_range(rnd,range);
  return iVar1;
}
