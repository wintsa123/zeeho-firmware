// 功能：通过过程链接表转发对 std::chrono::duration_values::max 的调用。
// 名称：max
// 地址：0x1b9e54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::chrono::duration_values<long_long>::max(void)

{
  max();
  return;
}
