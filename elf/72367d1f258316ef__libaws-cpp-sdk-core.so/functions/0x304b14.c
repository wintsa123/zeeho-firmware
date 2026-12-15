// 功能：通过过程链接表转发对 std::atomic::atomic 的调用。
// 名称：atomic
// 地址：0x304b14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall std::atomic<Aws::Utils::Threading::DefaultExecutor::State>::atomic(void)

{
  atomic();
  return;
}
