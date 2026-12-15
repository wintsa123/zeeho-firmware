// 功能：通过过程链接表转发对 BN_bn2bin 的调用。
// 名称：BN_bn2bin
// 地址：0xe07c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;

  iVar1 = BN_bn2bin(a,to);
  return iVar1;
}
