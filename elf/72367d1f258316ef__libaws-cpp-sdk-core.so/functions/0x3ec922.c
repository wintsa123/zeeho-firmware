// 功能：返回表达式 *(undefined4 *)this 的值。
// 名称：length
// 地址：0x3ec922
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::basic_string_view<char, std::char_traits<char> >::length() const */

undefined4 __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::length
          (basic_string_view<char,std::char_traits<char>> *this)

{
  return *(undefined4 *)this;
}
