// 功能：通过过程链接表转发对 std::fstream::is_open 的调用。
// 名称：is_open
// 地址：0x15b35c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::fstream::is_open(void)

{
  is_open();
  return;
}
