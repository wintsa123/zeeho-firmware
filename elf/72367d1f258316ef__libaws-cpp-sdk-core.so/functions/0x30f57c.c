// 功能：通过过程链接表转发对 Aws::Crt::basic_string_view::length 的调用。
// 名称：length
// 地址：0x30f57c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::basic_string_view<char,std::char_traits<char>>::length
          (basic_string_view<char,std::char_traits<char>> *this)

{
  length(this);
  return;
}
