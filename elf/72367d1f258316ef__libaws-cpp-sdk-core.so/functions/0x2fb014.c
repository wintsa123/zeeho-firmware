// 功能：通过过程链接表转发对 std::streambuf::eback 的调用。
// 名称：eback
// 地址：0x2fb014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::streambuf::eback(void)

{
  eback();
  return;
}
