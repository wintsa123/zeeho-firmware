// 功能：转发到 __uninitialized_copy<false>::__uninit_copy，把 C 字符串区间 [first,last) 逐个构造为未初始化 string。
// 名称：uninitialized_copy<char_const*const*,std::__cxx11::string*>
// 地址：0xd0d5c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::uninitialized_copy<char const* const*, std::__cxx11::string*>(char
   const* const*, char const* const*, std::__cxx11::string*) */

string * std::uninitialized_copy<char_const*const*,std::__cxx11::string*>
                   (char **param_1,char **param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __uninitialized_copy<false>::__uninit_copy<char_const*const*,std::__cxx11::string*>
                     (param_1,param_2,param_3);
  return psVar1;
}
