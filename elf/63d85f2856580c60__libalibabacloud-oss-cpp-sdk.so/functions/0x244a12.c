// 功能：实现 _M_destroy_node：清理、释放相关资源或注销对象；调用 _M_get_Node_allocator、_M_valptr、std::pair<long_const,long>>>>:: destroy<std::pair<long_const,long>>。
// 名称：_M_destroy_node
// 地址：0x244a12
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<long, std::pair<long const, long>, std::_Select1st<std::pair<long const, long> >,
   std::less<long>, std::allocator<std::pair<long const, long> >
   >::_M_destroy_node(std::_Rb_tree_node<std::pair<long const, long> >*) */

void __thiscall
std::
_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
::_M_destroy_node(_Rb_tree<long,std::pair<long_const,long>,std::_Select1st<std::pair<long_const,long>>,std::less<long>,std::allocator<std::pair<long_const,long>>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  pair *ppVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  ppVar2 = (pair *)_Rb_tree_node<std::pair<long_const,long>>::_M_valptr
                             ((_Rb_tree_node<std::pair<long_const,long>> *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<std::pair<long_const,long>>>>::
  destroy<std::pair<long_const,long>>(paVar1,ppVar2);
  return;
}
