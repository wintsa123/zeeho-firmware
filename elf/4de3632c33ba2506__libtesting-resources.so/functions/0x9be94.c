// 功能：通过过程链接表转发对 std::_List_const_iterator::operator++ 的调用。
// 名称：operator++
// 地址：0x9be94
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::operator++
          (_List_const_iterator<std::pair<char,char_const*>> *this)

{
  operator++(this);
  return;
}
