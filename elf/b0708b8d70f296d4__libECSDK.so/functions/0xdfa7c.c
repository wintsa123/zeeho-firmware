// 功能：通过过程链接表转发对 GENERAL_SUBTREE_new 的调用。
// 名称：GENERAL_SUBTREE_new
// 地址：0xdfa7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

GENERAL_SUBTREE * GENERAL_SUBTREE_new(void)

{
  GENERAL_SUBTREE *pGVar1;

  pGVar1 = GENERAL_SUBTREE_new();
  return pGVar1;
}
