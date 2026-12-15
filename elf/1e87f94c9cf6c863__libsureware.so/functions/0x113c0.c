// 功能：通过过程链接表转发对 ERR_set_implementation 的调用。
// 名称：ERR_set_implementation
// 地址：0x113c0
// 组件：libsureware.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int ERR_set_implementation(ERR_FNS *fns)

{
  int iVar1;

  iVar1 = ERR_set_implementation(fns);
  return iVar1;
}
