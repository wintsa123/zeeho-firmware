// 功能：实现 do_put：设置、写入或发送数据；调用 _M_insert<false>、_M_insert<true>，根据条件分支处理。
// 名称：do_put
// 地址：0x41cdd228
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::money_put<wchar_t, std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >
   >::do_put(std::ostreambuf_iterator<wchar_t, std::char_traits<wchar_t> >, bool, std::ios_base&,
   wchar_t, std::__cxx11::wstring const&) const */

undefined4
std::__cxx11::money_put<wchar_t,std::ostreambuf_iterator<wchar_t,std::char_traits<wchar_t>>>::do_put
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char param_5,
          undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  if (param_5 == '\0') {
    _M_insert<false>(param_1,param_2,param_3,param_4,param_6,param_7,param_8);
    return param_1;
  }
  _M_insert<true>();
  return param_1;
}
