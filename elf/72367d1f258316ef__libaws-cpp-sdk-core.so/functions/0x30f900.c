// 功能：通过过程链接表转发对 std::atomic::atomic 的调用。
// 名称：atomic
// 地址：0x30f900
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::atomic<long_long>::atomic(longlong param_1)

{
  atomic(param_1);
  return;
}
