// 功能：通过过程链接表转发对 iscntrl 的调用。
// 名称：iscntrl
// 地址：0x9ad90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int iscntrl(int param_1)

{
  int iVar1;

  iVar1 = iscntrl(param_1);
  return iVar1;
}
