// 功能：实现 _S_key：处理相关业务逻辑；调用 _M_valptr、operator。
// 名称：_S_key
// 地址：0x24297e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> >
   >::_S_key(std::_Rb_tree_node<std::pair<long const, long> > const*) */

undefined4
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_S_key(_Rb_tree_node *param_1)

{
  pair *ppVar1;
  undefined4 uVar2;
  _Select1st<std::pair<long_const,long>> a_Stack_c [4];

  ppVar1 = (pair *)_Rb_tree_node<std::pair<long_const,long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<long_const,long>> *)param_1);
  uVar2 = _Select1st<std::pair<long_const,long>>::operator()(a_Stack_c,ppVar1);
  return uVar2;
}
