// 功能：通过过程链接表转发对 std::streambuf::pptr 的调用。
// 名称：pptr
// 地址：0x2f61fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::pptr(void)

{
  pptr();
  return;
}
