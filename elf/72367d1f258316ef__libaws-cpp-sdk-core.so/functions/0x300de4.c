// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x300de4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*>::move_iterator
          (move_iterator<Aws::Crt::basic_string_view<char,std::char_traits<char>>*> *this,
          basic_string_view *param_1)

{
  move_iterator(this,param_1);
  return;
}
