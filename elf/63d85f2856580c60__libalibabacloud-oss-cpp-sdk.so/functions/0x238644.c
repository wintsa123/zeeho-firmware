// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>
// 地址：0x238644
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&&
   std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   >(std::remove_reference<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > >::type&) */

_StateSeq * std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>(type *param_1)

{
  return (_StateSeq *)param_1;
}
