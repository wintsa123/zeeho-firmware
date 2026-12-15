// 功能：_Function_handler：调用所包装的可调用对象。
// 名称：_M_invoke
// 地址：0x23c7b0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_handler<bool (char), std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, true> >::_M_invoke(std::_Any_data const&, char&&) */

undefined4
std::
_Function_handler<bool(char),std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
::_M_invoke(_Any_data *param_1,char *param_2)

{
  _AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true> *this;
  char *pcVar1;
  undefined4 uVar2;

  this = (_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true> *)
         _Function_base::
         _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>>
         ::_M_get_pointer(param_1);
  pcVar1 = forward<char>((type *)param_2);
  uVar2 = __detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,true>::operator()
                    (this,*pcVar1);
  return uVar2;
}
