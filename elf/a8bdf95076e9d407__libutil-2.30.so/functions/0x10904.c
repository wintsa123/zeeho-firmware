// 功能：通过过程链接表转发对 getpt 的调用。
// 名称：getpt
// 地址：0x10904
// 组件：libutil-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getpt(void)

{
  int iVar1;

  iVar1 = getpt();
  return iVar1;
}
