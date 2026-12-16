// 功能：通过过程链接表转发对 std::numeric_limits::max 的调用。
// 名称：max
// 地址：0x2fac54
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::numeric_limits<unsigned_int>::max(void)

{
  max();
  return;
}
