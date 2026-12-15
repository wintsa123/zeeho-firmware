// 功能：通过过程链接表转发对 Parameter::size 的调用。
// 名称：size
// 地址：0x1346c
// 组件：libplaybackservice.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Parameter::size(void)

{
  size();
  return;
}
