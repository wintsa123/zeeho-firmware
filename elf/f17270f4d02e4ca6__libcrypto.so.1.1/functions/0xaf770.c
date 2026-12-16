// 功能：调用 DSA_new_method 并返回其结果。
// 名称：DSA_new
// 地址：0xaf770
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSA * DSA_new(void)

{
  DSA *pDVar1;

  pDVar1 = DSA_new_method((ENGINE *)0x0);
  return pDVar1;
}
