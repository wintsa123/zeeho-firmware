// 功能：通过过程链接表转发对 std::__find_if 的调用。
// 名称：__find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
// 地址：0x2e95fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char ** std::__find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
                  (void)

{
  char **ppcVar1;

  ppcVar1 = __find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>()
  ;
  return ppcVar1;
}
