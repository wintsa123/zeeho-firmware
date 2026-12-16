// 功能：通过过程链接表转发对 std::_Rb_tree::_M_destroy_node 的调用。
// 名称：_M_destroy_node
// 地址：0x1621b4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_destroy_node(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                  *this,_Rb_tree_node *param_1)

{
  _M_destroy_node(this,param_1);
  return;
}
