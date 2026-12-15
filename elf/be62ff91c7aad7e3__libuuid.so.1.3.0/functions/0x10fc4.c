// 功能：通过过程链接表转发对 srandom 的调用。
// 名称：srandom
// 地址：0x10fc4
// 组件：libuuid.so.1.3.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void srandom(uint __seed)

{
  srandom(__seed);
  return;
}
