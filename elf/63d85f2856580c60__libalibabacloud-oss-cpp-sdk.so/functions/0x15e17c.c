// 功能：通过过程链接表转发对 std::_Rb_tree::_M_create_node 的调用。
// 名称：_M_create_node<unsigned_long_long>
// 地址：0x15e17c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_create_node<unsigned_long_long>
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,ulonglong *param_1)

{
  _Rb_tree_node *p_Var1;

  p_Var1 = _M_create_node<unsigned_long_long>(this,param_1);
  return p_Var1;
}
