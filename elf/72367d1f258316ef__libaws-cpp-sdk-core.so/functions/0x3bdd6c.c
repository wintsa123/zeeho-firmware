// 功能：在 const char* 字符区间内用 _Iter_equals_val 线性查找等于指定字符的位置，返回首个匹配迭代器。
// 名称：__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
// 地址：0x3bdd6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003bdd8c */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__find_if<char const*, __gnu_cxx::__ops::_Iter_equals_val<char const> >(char
   const*, char const*, __gnu_cxx::__ops::_Iter_equals_val<char const>) */

char * std::__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
                 (char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const*>(local_1c);
  pcVar1 = __find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
                     (param_1,param_2,param_3);
  return pcVar1;
}
