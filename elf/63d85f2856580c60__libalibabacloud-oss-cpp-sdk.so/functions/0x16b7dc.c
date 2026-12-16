// 功能：通过过程链接表转发对 std::numeric_limits::infinity 的调用。
// 名称：infinity
// 地址：0x16b7dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::numeric_limits<double>::infinity(void)

{
  infinity();
  return;
}
