// 功能：通过过程链接表转发对 std::copy 的调用。
// 名称：copy<char>
// 地址：0x2f658c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::copy<char>(void)

{
  copy<char>();
  return;
}
