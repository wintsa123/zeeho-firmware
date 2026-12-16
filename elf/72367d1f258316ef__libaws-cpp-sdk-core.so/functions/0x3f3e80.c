// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*&)(aws_string_const*)>
// 地址：0x3f3e80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::basic_string_view<char, std::char_traits<char> > (*&)(aws_string
   const*)>::type&& std::move<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*&)(aws_string const*)>(Aws::Crt::basic_string_view<char, std::char_traits<char> >
   (*&)(aws_string const*)) */

type * std::move<Aws::Crt::basic_string_view<char,std::char_traits<char>>(*&)(aws_string_const*)>
                 (_func_basic_string_view_aws_string_ptr *param_1)

{
  return (type *)param_1;
}
