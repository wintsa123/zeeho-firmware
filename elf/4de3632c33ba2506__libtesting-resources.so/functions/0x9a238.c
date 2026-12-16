// 功能：通过过程链接表转发对 std::_List_const_iterator::_M_const_cast 的调用。
// 名称：_M_const_cast
// 地址：0x9a238
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_List_const_iterator<std::pair<char,char_const*>>::_M_const_cast
          (_List_const_iterator<std::pair<char,char_const*>> *this)

{
  _M_const_cast(this);
  return;
}
