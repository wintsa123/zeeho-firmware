// 功能：实现 _M_create_node<unsigned_long_long>：初始化、分配或创建对象并建立所需关联；调用 std::allocator<unsigned long long> >::_M_create_node<unsigned long long>、std::allocator<unsigned_long_long>> ::_M_create_node<unsigned_long_long>、_M_get_node、_M_construct_node<unsigned_long_long>。
// 名称：_M_create_node<unsigned_long_long>
// 地址：0x219b82
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<unsigned long long>* std::_Rb_tree<unsigned long long, unsigned long long,
   std::_Identity<unsigned long long>, std::less<unsigned long long>, std::allocator<unsigned long
   long> >::_M_create_node<unsigned long long>(unsigned long long&&) */

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_create_node<unsigned_long_long>
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,ulonglong *param_1)

{
  _Rb_tree_node *p_Var1;
  ulonglong *puVar2;

  p_Var1 = (_Rb_tree_node *)_M_get_node(this);
  puVar2 = forward<unsigned_long_long>((type *)param_1);
  _M_construct_node<unsigned_long_long>(this,p_Var1,puVar2);
  return p_Var1;
}
