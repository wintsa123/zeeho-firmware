// 功能：通过过程链接表转发对 BN_asc2bn 的调用。
// 名称：BN_asc2bn
// 地址：0xe2e54
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_asc2bn(BIGNUM **a,char *str)

{
  int iVar1;

  iVar1 = BN_asc2bn(a,str);
  return iVar1;
}
