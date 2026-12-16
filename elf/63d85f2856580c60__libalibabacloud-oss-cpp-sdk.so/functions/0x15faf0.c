// 功能：通过过程链接表转发对 std::istream::gcount 的调用。
// 名称：gcount
// 地址：0x15faf0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::istream::gcount(void)

{
  gcount();
  return;
}
