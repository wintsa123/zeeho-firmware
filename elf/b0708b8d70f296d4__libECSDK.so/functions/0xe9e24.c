// 功能：通过过程链接表转发对 BN_cmp 的调用。
// 名称：BN_cmp
// 地址：0xe9e24
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_cmp(BIGNUM *a,BIGNUM *b)

{
  int iVar1;

  iVar1 = BN_cmp(a,b);
  return iVar1;
}
