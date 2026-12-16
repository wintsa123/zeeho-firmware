// 功能：通过过程链接表转发对 std::ostream::seekp 的调用。
// 名称：seekp
// 地址：0x15d000
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::ostream::seekp(void)

{
  seekp();
  return;
}
