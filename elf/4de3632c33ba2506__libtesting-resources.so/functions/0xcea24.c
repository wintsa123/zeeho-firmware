// 功能：_Rb_tree_iterator：执行递增操作。
// 名称：operator++
// 地址：0xcea24
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_iterator<std::pair<std::__cxx11::string const, unsigned int>
   >::TEMPNAMEPLACEHOLDERVALUE() */

_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> * __thiscall
std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::operator++
          (_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *this)

{
  undefined4 uVar1;

  uVar1 = std::_Rb_tree_increment(*(_Rb_tree_node_base **)this);
  *(undefined4 *)this = uVar1;
  return this;
}
