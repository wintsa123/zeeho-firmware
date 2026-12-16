// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
// 地址：0x15ca00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<std::__detail::_NFA<std::__cxx11::regex_traits<char>>>>::
     construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
               (allocator *param_1,_NFA *param_2,locale *param_3,syntax_option_type *param_4)

{
  construct<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            (param_1,param_2,param_3,param_4);
  return;
}
