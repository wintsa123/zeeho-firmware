// 功能：通过过程链接表转发对 std::_Rb_tree_const_iterator::_M_const_cast 的调用。
// 名称：_M_const_cast
// 地址：0x9a160
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_const_cast
          (_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *this)

{
  _M_const_cast(this);
  return;
}
