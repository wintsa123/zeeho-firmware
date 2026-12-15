// 功能：调用 DH_new_method 并返回其结果。
// 名称：DH_new
// 地址：0xace60
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DH * DH_new(void)

{
  DH *pDVar1;

  pDVar1 = DH_new_method((ENGINE *)0x0);
  return pDVar1;
}
