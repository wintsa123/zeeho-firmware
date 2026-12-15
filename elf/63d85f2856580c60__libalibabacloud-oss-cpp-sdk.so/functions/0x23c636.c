// 功能：实现 _M_init_functor：初始化、分配或创建对象并建立所需关联；调用 std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>，返回处理结果。
// 名称：_M_init_functor
// 地址：0x23c636
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Function_base::_Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,
   false, false, false> >::_M_init_functor(std::_Any_data&,
   std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>, false, false, false>&&) */

void std::_Function_base::
     _Base_manager<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>>::
     _M_init_functor(_Any_data *param_1,_AnyMatcher *param_2)

{
  type *ptVar1;

  ptVar1 = move<std::__detail::_AnyMatcher<std::__cxx11::regex_traits<char>,false,false,false>&>
                     (param_2);
  _M_init_functor(param_1,ptVar1);
  return;
}
