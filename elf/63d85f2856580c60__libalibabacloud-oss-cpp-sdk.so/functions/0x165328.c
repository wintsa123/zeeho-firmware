// 功能：通过过程链接表转发对 std::numeric_limits::quiet_NaN 的调用。
// 名称：quiet_NaN
// 地址：0x165328
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::numeric_limits<double>::quiet_NaN(void)

{
  quiet_NaN();
  return;
}
