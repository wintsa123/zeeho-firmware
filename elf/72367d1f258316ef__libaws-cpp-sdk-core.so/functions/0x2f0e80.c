// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>
// 地址：0x2f0e80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

basic_string_view *
std::forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(type *param_1)

{
  basic_string_view *pbVar1;

  pbVar1 = forward<Aws::Crt::basic_string_view<char,std::char_traits<char>>>(param_1);
  return pbVar1;
}
