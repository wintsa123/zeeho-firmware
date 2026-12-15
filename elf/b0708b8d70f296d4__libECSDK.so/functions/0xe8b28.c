// 功能：通过过程链接表转发对 BN_print 的调用。
// 名称：BN_print
// 地址：0xe8b28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_print(void *fp,BIGNUM *a)

{
  int iVar1;

  iVar1 = BN_print(fp,a);
  return iVar1;
}
