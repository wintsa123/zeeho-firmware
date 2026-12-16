// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
// 地址：0x2e7ec8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

basic_string_view *
std::
__uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
          (basic_string_view *param_1,basic_string_view *param_2,basic_string_view *param_3,
          StlAllocator *param_4)

{
  basic_string_view *pbVar1;

  pbVar1 = __uninitialized_move_if_noexcept_a<Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::basic_string_view<char,std::char_traits<char>>*,Aws::Crt::StlAllocator<Aws::Crt::basic_string_view<char,std::char_traits<char>>>>
                     (param_1,param_2,param_3,param_4);
  return pbVar1;
}
