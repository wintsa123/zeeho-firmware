// 功能：通过过程链接表转发对 BN_lshift 的调用。
// 名称：BN_lshift
// 地址：0xe7998
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_lshift(BIGNUM *r,BIGNUM *a,int n)

{
  int iVar1;

  iVar1 = BN_lshift(r,a,n);
  return iVar1;
}
