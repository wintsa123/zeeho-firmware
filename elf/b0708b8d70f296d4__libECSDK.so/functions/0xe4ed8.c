// 功能：通过过程链接表转发对 BN_lshift1 的调用。
// 名称：BN_lshift1
// 地址：0xe4ed8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_lshift1(BIGNUM *r,BIGNUM *a)

{
  int iVar1;

  iVar1 = BN_lshift1(r,a);
  return iVar1;
}
