// 功能：为 unordered_set<string> 分配一个哈希结点并在结点值区移动构造 string。
// 名称：_M_allocate_node<std::__cxx11::string>
// 地址：0xd4ed2
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Hash_node<std::__cxx11::string, true>*
   std::__detail::_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,
   true> > >::_M_allocate_node<std::__cxx11::string >(std::__cxx11::string&&) */

_Hash_node * __thiscall
std::__detail::
_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
_M_allocate_node<std::__cxx11::string>
          (_Hashtable_alloc<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>
           *this,string *param_1)

{
  allocator *paVar1;
  _Hash_node *p_Var2;
  _Hash_node<std::__cxx11::string,true> *this_00;
  string *psVar3;
  string *psVar4;

  paVar1 = (allocator *)_M_node_allocator(this);
  p_Var2 = (_Hash_node *)
           allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
           allocate(paVar1,1);
  p_Var2 = __to_address<std::__detail::_Hash_node<std::__cxx11::string,true>>(p_Var2);
  this_00 = operator_new(0x20,p_Var2);
  _Hash_node<std::__cxx11::string,true>::_Hash_node(this_00);
  paVar1 = (allocator *)_M_node_allocator(this);
  psVar3 = (string *)
           _Hash_node_value_base<std::__cxx11::string>::_M_valptr
                     ((_Hash_node_value_base<std::__cxx11::string> *)p_Var2);
  psVar4 = forward<std::__cxx11::string>((type *)param_1);
  allocator_traits<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
  construct<std::__cxx11::string,std::__cxx11::string>(paVar1,psVar3,psVar4);
  return p_Var2;
}
