// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3f3b4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<Aws::Crt::basic_string_view<char, std::char_traits<char> > >::Optional() */

Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> * __thiscall
Aws::Crt::Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::Optional
          (Optional<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this)

{
  *(undefined4 *)(this + 8) = 0;
  return this;
}
