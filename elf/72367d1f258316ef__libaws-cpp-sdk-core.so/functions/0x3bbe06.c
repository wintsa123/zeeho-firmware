// 功能：在字符区间内线性查找等于目标无符号字符的首个位置。
// 名称：__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>>
// 地址：0x3bbe06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003bbe26 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__find_if<char const*, __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>
   >(char const*, char const*, __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>) */

char * std::__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>>
                 (char *param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  char *local_1c [3];

  local_1c[0] = param_1;
  __iterator_category<char_const*>(local_1c);
  pcVar1 = __find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>>
                     (param_1,param_2,param_3);
  return pcVar1;
}
