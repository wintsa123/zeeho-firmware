// 功能：通过过程链接表转发对 std::atomic::load 的调用。
// 名称：load
// 地址：0x310128
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::atomic<Aws::Utils::Logging::LogLevel>::load(void)

{
  load();
  return;
}
