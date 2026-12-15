// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>
// 地址：0x2efad0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

basic_string_view *
std::__niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>
          (basic_string_view *param_1)

{
  basic_string_view *pbVar1;

  pbVar1 = __niter_base<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>(param_1);
  return pbVar1;
}
