// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_backward_a2<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
// 地址：0x245076
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >** std::__copy_move_backward_a2<false,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char>
   >**>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >**) */

_StateSeq **
std::
__copy_move_backward_a2<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;
  _StateSeq **pp_Var2;
  _StateSeq **pp_Var3;
  _StateSeq **local_1c;
  _StateSeq **local_18;
  _StateSeq **local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pp_Var1 = __niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(param_1);
  pp_Var2 = __niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(local_18);
  pp_Var3 = __niter_base<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>(local_1c);
  pp_Var1 = __copy_move_backward_a<false,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                      (pp_Var1,pp_Var2,pp_Var3);
  pp_Var1 = __niter_wrap<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>**>
                      (&local_1c,pp_Var1);
  return pp_Var1;
}
