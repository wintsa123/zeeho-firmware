// 功能：返回表达式 param_1 != (_func_basic_string_view_aws_string_ptr *)0x0 的值。
// 名称：_M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
// 地址：0x3f3e60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* bool std::_Function_base::_Base_manager<Aws::Crt::basic_string_view<char, std::char_traits<char>
   > (*)(aws_string const*)>::_M_not_empty_function<Aws::Crt::basic_string_view<char,
   std::char_traits<char> > (aws_string const*)>(Aws::Crt::basic_string_view<char,
   std::char_traits<char> > (*)(aws_string const*)) */

bool std::_Function_base::
     _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
     _M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
               (_func_basic_string_view_aws_string_ptr *param_1)

{
  return param_1 != (_func_basic_string_view_aws_string_ptr *)0x0;
}
