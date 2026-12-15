// 功能：按模板参数保留实参的值类别并转发。
// 名称：forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
// 地址：0x23b8a8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&
   std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   const&>(std::remove_reference<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   const&>::type&) */

_StateSeq *
std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>(type *param_1)

{
  return (_StateSeq *)param_1;
}
