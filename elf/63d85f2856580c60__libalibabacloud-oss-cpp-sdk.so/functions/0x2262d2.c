// 功能：构造 ostreambuf_iterator 对象。
// 名称：ostreambuf_iterator
// 地址：0x2262d2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> >::ostreambuf_iterator(std::streambuf*) */

ostreambuf_iterator<char,std::char_traits<char>> * __thiscall
std::ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
          (ostreambuf_iterator<char,std::char_traits<char>> *this,streambuf *param_1)

{
  *(streambuf **)this = param_1;
  this[4] = (ostreambuf_iterator<char,std::char_traits<char>>)(*(int *)this == 0);
  return this;
}
