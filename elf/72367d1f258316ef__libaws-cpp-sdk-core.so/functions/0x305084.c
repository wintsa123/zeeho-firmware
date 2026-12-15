// 功能：通过过程链接表转发对 std::chrono::duration_values::zero 的调用。
// 名称：zero
// 地址：0x305084
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::chrono::duration_values<long_long>::zero(void)

{
  zero();
  return;
}
