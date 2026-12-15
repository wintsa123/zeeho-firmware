// 功能：通过过程链接表转发对 std::fstream::open 的调用。
// 名称：open
// 地址：0x17744
// 组件：device_server
// 反编译器：Ghidra 12.2

void std::fstream::open(void)

{
  open();
  return;
}
