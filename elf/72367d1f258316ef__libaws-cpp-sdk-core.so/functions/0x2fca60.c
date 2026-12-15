// 功能：通过过程链接表转发对 std::_Function_base::_Base_manager::_M_not_empty_function 的调用。
// 名称：_M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
// 地址：0x2fca60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool std::_Function_base::
     _Base_manager<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*)(aws_string_const*)>::
     _M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
               (_func_basic_string_view_aws_string_ptr *param_1)

{
  bool bVar1;

  bVar1 = _M_not_empty_function<Aws::Crt::basic_string_view<char,std::char_traits<char>>(aws_string_const*)>
                    (param_1);
  return bVar1;
}
