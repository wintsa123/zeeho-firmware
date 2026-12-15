// 功能：原样返回传入的 param_1。
// 名称：(*const*std::__addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>(Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const&)(aws_string_const*)))
// 地址：0x3f49ca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> > (*
   const*std::__addressof<Aws::Crt::basic_string_view<char, std::char_traits<char> > (*
   const)(aws_string const*)>(Aws::Crt::basic_string_view<char, std::char_traits<char> > (*
   const&)(aws_string const*)))(aws_string const*) */

aws_string *
__const_std____addressof<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*const)(aws_string_const*)>_Aws__Crt__basic_string_view<char,std::char_traits<char>>__const___aws_string_const____
          (aws_string *param_1)

{
  return param_1;
}
