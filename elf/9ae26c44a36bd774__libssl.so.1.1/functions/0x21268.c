// 功能：通过过程链接表转发对 COMP_CTX_new 的调用。
// 名称：COMP_CTX_new
// 地址：0x21268
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

COMP_CTX * COMP_CTX_new(COMP_METHOD *meth)

{
  COMP_CTX *pCVar1;

  pCVar1 = COMP_CTX_new(meth);
  return pCVar1;
}
