// 功能：通过过程链接表转发对 DH_check 的调用。
// 名称：DH_check
// 地址：0x308f3c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int DH_check(DH *dh,int *codes)

{
  int iVar1;

  iVar1 = DH_check(dh,codes);
  return iVar1;
}
