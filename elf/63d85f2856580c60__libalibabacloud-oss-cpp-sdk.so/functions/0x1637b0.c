// 功能：通过过程链接表转发对 std::vector::_M_range_initialize 的调用。
// 名称：_M_range_initialize<char_const*>
// 地址：0x1637b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::vector<char,std::allocator<char>>::_M_range_initialize<char_const*>(void)

{
  _M_range_initialize<char_const*>();
  return;
}
