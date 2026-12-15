// 功能：std：比较两个值是否相等。
// 名称：operator==
// 地址：0x23ebd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* bool
   std::TEMPNAMEPLACEHOLDERVALUE(std::_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >, std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*> const&,
   std::_Deque_iterator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >&,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*> const&) */

bool std::operator==(_Deque_iterator *param_1,_Deque_iterator *param_2)

{
  return *(int *)param_1 == *(int *)param_2;
}
