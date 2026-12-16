// 功能：_Rb_tree_const_iterator：提供指针式成员访问。
// 名称：operator->
// 地址：0xbe4b2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string const,
   testing::internal::CodeLocation> >::TEMPNAMEPLACEHOLDERVALUE() const */

undefined4 __thiscall
std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
::operator->(_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
             *this)

{
  undefined4 uVar1;

  uVar1 = _Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>::
          _M_valptr(*(_Rb_tree_node<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
                      **)this);
  return uVar1;
}
