// 功能：通过过程链接表转发对 std::__detail::_AllocNode::operator() 的调用。
// 名称：operator()
// 地址：0x94798
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

_Hash_node * __thiscall
std::__detail::_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>>::
operator()(_AllocNode<std::allocator<std::__detail::_Hash_node<std::__cxx11::string,true>>> *this,
          string *param_1)

{
  _Hash_node *p_Var1;

  p_Var1 = operator()(this,param_1);
  return p_Var1;
}
