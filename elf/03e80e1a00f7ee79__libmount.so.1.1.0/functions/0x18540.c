// 功能：通过过程链接表转发对 iswprint 的调用。
// 名称：iswprint
// 地址：0x18540
// 组件：libmount.so.1.1.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iswprint(wint_t __wc)

{
  int iVar1;

  iVar1 = iswprint(__wc);
  return iVar1;
}
