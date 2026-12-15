// 功能：在 const char* 指针区间中线性查找其指向的 C 字符串等于目标 std::string 的首个元素。
// 名称：__find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
// 地址：0x3bbd2e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003bbd4e */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const** std::__find_if<char const**, __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string
   const> >(char const**, char const**, __gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string
   const>) */

char ** std::__find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
                  (char **param_1,undefined4 param_2,undefined4 param_3)

{
  char **ppcVar1;
  char **local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const**>(local_1c);
  ppcVar1 = __find_if<char_const**,__gnu_cxx::__ops::_Iter_equals_val<std::__cxx11::string_const>>
                      (param_1,param_2,param_3);
  return ppcVar1;
}
