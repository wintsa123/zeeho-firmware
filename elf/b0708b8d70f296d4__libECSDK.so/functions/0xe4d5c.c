// 功能：通过过程链接表转发对 std::money_put::_M_insert 的调用。
// 名称：_M_insert<true>
// 地址：0xe4d5c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void std::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::
     _M_insert<true>(void)

{
  _M_insert<true>();
  return;
}
