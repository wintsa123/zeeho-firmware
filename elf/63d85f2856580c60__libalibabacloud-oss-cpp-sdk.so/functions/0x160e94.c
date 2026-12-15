// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
// 地址：0x160e94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_StateSeq **
std::__copy_move<false,true,std::random_access_iterator_tag>::
__copy_m<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
          (_StateSeq **param_1,_StateSeq **param_2,_StateSeq **param_3)

{
  _StateSeq **pp_Var1;

  pp_Var1 = __copy_m<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>*>
                      (param_1,param_2,param_3);
  return pp_Var1;
}
