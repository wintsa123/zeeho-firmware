// 功能：通过过程链接表转发对 rand_r 的调用。
// 名称：rand_r
// 地址：0x2eb00
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand_r(uint *__seed)

{
  int iVar1;

  iVar1 = rand_r(__seed);
  return iVar1;
}
