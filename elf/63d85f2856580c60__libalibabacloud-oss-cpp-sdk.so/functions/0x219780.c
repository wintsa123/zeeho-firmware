// 功能：_Alloc_node：执行函数调用运算。
// 名称：operator()
// 地址：0x219780
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree_node<unsigned long long>* std::_Rb_tree<unsigned long long, unsigned long long,
   std::_Identity<unsigned long long>, std::less<unsigned long long>, std::allocator<unsigned long
   long> >::_Alloc_node::TEMPNAMEPLACEHOLDERVALUE(unsigned long long&&) const */

_Rb_tree_node * __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_Alloc_node::operator()(_Alloc_node *this,ulonglong *param_1)

{
  ulonglong *puVar1;
  _Rb_tree_node *p_Var2;
  _Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
  *this_00;

  this_00 = *(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
              **)this;
  puVar1 = forward<unsigned_long_long>((type *)param_1);
  p_Var2 = _M_create_node<unsigned_long_long>(this_00,puVar1);
  return p_Var2;
}
