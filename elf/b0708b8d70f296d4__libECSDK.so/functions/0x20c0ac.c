// 功能：调用 DSO_new_method 并返回其结果。
// 名称：DSO_new
// 地址：0x20c0ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DSO * DSO_new(void)

{
  DSO *pDVar1;

  pDVar1 = DSO_new_method((DSO_METHOD *)0x0);
  return pDVar1;
}
