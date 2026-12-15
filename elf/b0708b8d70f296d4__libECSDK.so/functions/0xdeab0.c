// 功能：通过过程链接表转发对 std::money_put::_M_insert 的调用。
// 名称：_M_insert<false>
// 地址：0xdeab0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::money_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::_M_insert<false>
               (void)

{
  _M_insert<false>();
  return;
}
