// 功能：通过过程链接表转发对 std::_Rb_tree::_M_insert_node 的调用。
// 名称：_M_insert_node
// 地址：0xe33a8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
::_M_insert_node(_Rb_tree<char,std::pair<char_const,int>,std::_Select1st<std::pair<char_const,int>>,std::less<char>,std::allocator<std::pair<char_const,int>>>
                 *this,_Rb_tree_node_base *param_1,_Rb_tree_node_base *param_2,
                _Rb_tree_node *param_3)

{
  _M_insert_node(this,param_1,param_2,param_3);
  return;
}
