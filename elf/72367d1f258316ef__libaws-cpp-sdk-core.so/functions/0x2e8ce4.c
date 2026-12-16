// 功能：通过过程链接表转发对 std::forward 的调用。
// 名称：forward<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const&>
// 地址：0x2e8ce4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

basic_string *
std::
forward<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const&>
          (type *param_1)

{
  basic_string *pbVar1;

  pbVar1 = forward<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>const&>
                     (param_1);
  return pbVar1;
}
