// 功能：_AllocNode：执行函数调用运算。
// 名称：operator()
// 地址：0xd4a46
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::__cxx11::string, true>*
   std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   >::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&) const */

_Hash_node * __thiscall
std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
operator()(_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *this,
          string *param_1)

{
  string *psVar1;
  _Hash_node *p_Var2;
  _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *this_00;

  this_00 = *(_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
              **)this;
  psVar1 = forward<std::__cxx11::string>((type *)param_1);
  p_Var2 = _Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
           _M_allocate_node<std::__cxx11::string>(this_00,psVar1);
  return p_Var2;
}
