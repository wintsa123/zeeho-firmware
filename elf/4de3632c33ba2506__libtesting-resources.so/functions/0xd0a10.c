// 功能：_Rb_tree：返回起始迭代器。
// 名称：begin
// 地址：0xd0a10
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<std::__cxx11::string, std::pair<std::__cxx11::string const, unsigned int>,
   std::_Select1st<std::pair<std::__cxx11::string const, unsigned int> >,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const, unsigned
   int> > >::begin() */

undefined4 __thiscall
std::
_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
::begin(_Rb_tree<std::__cxx11::string,std::pair<std::__cxx11::string_const,unsigned_int>,std::_Select1st<std::pair<std::__cxx11::string_const,unsigned_int>>,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,unsigned_int>>>
        *this)

{
  undefined4 local_c;

  _Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>>::_Rb_tree_iterator
            ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,unsigned_int>> *)&local_c,
             *(_Rb_tree_node_base **)(this + 0xc));
  return local_c;
}
