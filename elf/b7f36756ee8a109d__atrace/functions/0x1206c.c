// 功能：通过过程链接表转发对 std::streambuf::sbumpc 的调用。
// 名称：sbumpc
// 地址：0x1206c
// 组件：atrace
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::sbumpc(void)

{
  sbumpc();
  return;
}
