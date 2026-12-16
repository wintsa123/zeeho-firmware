// 功能：通过过程链接表转发对 std::char_traits::length 的调用。
// 名称：length
// 地址：0x98ba0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void std::char_traits<char32_t>::length(wchar32 *param_1)

{
  length(param_1);
  return;
}
