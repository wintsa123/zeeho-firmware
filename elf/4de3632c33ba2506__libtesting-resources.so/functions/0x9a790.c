// 功能：通过过程链接表转发对 std::__detail::_Hashtable_alloc::_M_allocate_node 的调用。
// 名称：_M_allocate_node<std::__cxx11::string>
// 地址：0x9a790
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_allocate_node<std::__cxx11::string>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
           *this,string *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = _M_allocate_node<std::__cxx11::string>(this,param_1);
  return p_Var1;
}
