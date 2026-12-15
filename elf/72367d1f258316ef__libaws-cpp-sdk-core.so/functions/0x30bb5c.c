// 功能：通过过程链接表转发对 std::ostreambuf_iterator::ostreambuf_iterator 的调用。
// 名称：ostreambuf_iterator
// 地址：0x30bb5c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator(ostream *param_1)

{
  ostreambuf_iterator(param_1);
  return;
}
