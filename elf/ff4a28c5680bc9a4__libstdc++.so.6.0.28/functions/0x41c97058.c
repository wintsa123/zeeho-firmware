// 功能：通过过程链接表转发对 std::num_put::_M_insert_float 的调用。
// 名称：_M_insert_float<long_double>
// 地址：0x41c97058
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::num_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::
     _M_insert_float<long_double>(void)

{
  _M_insert_float<long_double>();
  return;
}
