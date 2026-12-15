// 功能：std：复制 backward。
// 名称：copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x242e9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**
   std::copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >**>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

_StateSeq **
std::
copy_backward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;
  _StateSeq **pp_Var2;

  pp_Var1 = __miter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(param_1);
  pp_Var2 = __miter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(param_2);
  pp_Var1 = __copy_move_backward_a2<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                      (pp_Var1,pp_Var2,param_3);
  return pp_Var1;
}
