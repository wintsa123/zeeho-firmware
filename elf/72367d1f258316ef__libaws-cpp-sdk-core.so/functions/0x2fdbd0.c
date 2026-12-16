// 功能：通过过程链接表转发对 std::move_iterator::base 的调用。
// 名称：base
// 地址：0x2fdbd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::base
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this)

{
  base(this);
  return;
}
