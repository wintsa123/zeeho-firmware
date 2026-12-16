// 功能：返回表达式 param_2 - param_1 的值。
// 名称：__distance<char_const*>
// 地址：0x1cceae
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::iterator_traits<char const*>::difference_type std::__distance<char const*>(char const*, char
   const*, std::random_access_iterator_tag) */

int std::__distance<char_const*>(int param_1,int param_2)

{
  return param_2 - param_1;
}
