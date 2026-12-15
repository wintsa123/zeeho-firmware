// 功能：通过过程链接表转发对 std::ios::clear 的调用。
// 名称：clear
// 地址：0x35b48
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

void std::ios::clear(void)

{
  clear();
  return;
}
