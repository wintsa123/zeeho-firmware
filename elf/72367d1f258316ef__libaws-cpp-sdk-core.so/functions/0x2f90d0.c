// 功能：通过过程链接表转发对 std::this_thread::get_id 的调用。
// 名称：get_id
// 地址：0x2f90d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::this_thread::get_id(void)

{
  get_id();
  return;
}
