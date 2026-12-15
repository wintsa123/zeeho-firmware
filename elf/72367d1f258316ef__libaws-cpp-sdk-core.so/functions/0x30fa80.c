// 功能：通过过程链接表转发对 (*const*std::__addressof(Aws::Crt::basic_string_view(*const&)(aws_string_const*))) 的调用。
// 名称：(*const*std::__addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>(Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const&)(aws_string_const*)))
// 地址：0x30fa80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __const_std____addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>_Aws__Crt__basic_string_view<char,std::char_traits<char>>__const___aws_string_const____
               (aws_string *param_1)

{
  __const_std____addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>_Aws__Crt__basic_string_view<char,std::char_traits<char>>__const___aws_string_const____
            (param_1);
  return;
}
