// 功能：通过过程链接表转发对 XOSAL::ShareMemory::size 的调用。
// 名称：size
// 地址：0x130cc
// 组件：libplayback.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void XOSAL::ShareMemory::size(void)

{
  size();
  return;
}
