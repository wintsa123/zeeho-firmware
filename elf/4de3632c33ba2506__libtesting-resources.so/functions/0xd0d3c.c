// 功能：返回表达式 param_2 - param_1 >> 2 的值。
// 名称：__distance<char_const*const*>
// 地址：0xd0d3c
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<char const* const*>::difference_type std::__distance<char const*
   const*>(char const* const*, char const* const*, std::random_access_iterator_tag) */

int std::__distance<char_const*const*>(int param_1,int param_2)

{
  return param_2 - param_1 >> 2;
}
