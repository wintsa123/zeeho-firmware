// 功能：_Rb_tree：返回尾后迭代器。
// 名称：end
// 地址：0xc5f40
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, unsigned int>,
   std::_Select1st<std::pair<std::__cxx11::string const, unsigned int> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, unsigned
   int> > >::end() */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::end(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
      *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *)&local_c,
             (_Rb_tree_node_base *)(this + 4));
  return local_c;
}
