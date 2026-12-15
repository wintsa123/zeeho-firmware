// 功能：通过过程链接表转发对 std::money_put::_M_insert 的调用。
// 名称：_M_insert<true>
// 地址：0x41c9664c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

void std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<true>
               (void)

{
  _M_insert<true>();
  return;
}
