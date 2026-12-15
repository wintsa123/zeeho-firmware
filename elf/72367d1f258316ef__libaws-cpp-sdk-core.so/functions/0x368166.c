// 功能：返回表达式 param_2 - param_1 的值。
// 名称：__distance<unsigned_char_const*>
// 地址：0x368166
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<unsigned char const*>::difference_type std::__distance<unsigned char
   const*>(unsigned char const*, unsigned char const*, std::random_access_iterator_tag) */

int std::__distance<unsigned_char_const*>(int param_1,int param_2)

{
  return param_2 - param_1;
}
