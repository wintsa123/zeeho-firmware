// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
// 地址：0x2fe470
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                 (basic_string **param_1)

{
  type *ptVar1;

  ptVar1 = move<std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>*&>
                     (param_1);
  return ptVar1;
}
