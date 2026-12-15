// 功能：通过过程链接表转发对 std::ostream::tellp 的调用。
// 名称：tellp
// 地址：0x2ed74c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::ostream::tellp(void)

{
  tellp();
  return;
}
