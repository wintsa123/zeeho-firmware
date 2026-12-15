// 功能：string::_M_construct_aux<char const*>：转调 _M_construct 用 [first,last) 字符区间构造字符串内容。
// 名称：_M_construct_aux<char_const*>
// 地址：0xc8924
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct_aux<char const*>(char const*, char const*,
   std::__false_type) */

void std::__cxx11::string::_M_construct_aux<char_const*>
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  _M_construct<char_const*>(param_1,param_2,param_3);
  return;
}
