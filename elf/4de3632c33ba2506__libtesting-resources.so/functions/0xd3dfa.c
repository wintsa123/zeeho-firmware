// 功能：构造 _AllocNode 对象。
// 名称：_AllocNode
// 地址：0xd3dfa
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string, true> >
   >::_AllocNode(std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >&) */

_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> * __thiscall
std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_AllocNode(_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *this,
          _Hashtable_alloc *param_1)

{
  *(_Hashtable_alloc **)this = param_1;
  return this;
}
