// 功能：返回表达式 this[4] 的值。
// 名称：failed
// 地址：0x226302
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::ostreambuf_iterator<char, std::char_traits<char> >::failed() const */

ostreambuf_iterator<char,std::char_traits<char>> __thiscall
std::ostreambuf_iterator<char,std::char_traits<char>>::failed
          (ostreambuf_iterator<char,std::char_traits<char>> *this)

{
  return this[4];
}
