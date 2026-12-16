// 功能：将实参转换为右值引用以支持移动操作。
// 名称：move<Aws::Crt::basic_string_view<char,std::char_traits<char>>&>
// 地址：0x3f5c5e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::remove_reference<Aws::Crt::basic_string_view<char, std::char_traits<char> >&>::type&&
   std::move<Aws::Crt::basic_string_view<char, std::char_traits<char>
   >&>(Aws::Crt::basic_string_view<char, std::char_traits<char> >&) */

type * std::move<Aws::Crt::basic_string_view<char,std::char_traits<char>>&>
                 (basic_string_view *param_1)

{
  return (type *)param_1;
}
