// 功能：通过过程链接表转发对 BN_bn2bin 的调用。
// 名称：BN_bn2bin
// 地址：0x2f3aa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int BN_bn2bin(BIGNUM *a,uchar *to)

{
  int iVar1;

  iVar1 = BN_bn2bin(a,to);
  return iVar1;
}
