// 功能：从 map<string,unsigned int> 红黑树结点取出 pair 的 const string 键引用。
// 名称：_S_key
// 地址：0xcb150
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, unsigned int>,
   std::_Select1st<std::pair<std::__cxx11::string const, unsigned int> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, unsigned
   int> > >::_S_key(std::_Rb_tree_node<std::pair<std::__cxx11::string const, unsigned int> > const*)
    */

undefined4
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<std::__cxx11::string_const,unsigned_int>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>>::_M_valptr
                             ((_Rb_tree_node<std::pair<std::__cxx11::string_const,unsigned_int>> *)
                              param_1);
  uVar2 = _Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>::operator()
                    (a_Stack_c,ppVar1);
  return uVar2;
}
