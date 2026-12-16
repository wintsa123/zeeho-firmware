// 功能：通过过程链接表转发对 std::__cxx11::list::_M_create_node 的调用。
// 名称：_M_create_node<std::pair<char,char_const*>>
// 地址：0x9c830
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

_List_node * __thiscall
std::__cxx11::list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>>::
_M_create_node<std::pair<char,char_const*>>
          (list<std::pair<char,char_const*>,std::allocator<std::pair<char,char_const*>>> *this,
          pair *param_1)

{
  _List_node *p_Var1;

  p_Var1 = _M_create_node<std::pair<char,char_const*>>(this,param_1);
  return p_Var1;
}
