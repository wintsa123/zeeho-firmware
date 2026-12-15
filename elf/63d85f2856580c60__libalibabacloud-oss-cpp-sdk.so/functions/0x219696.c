// 功能：实现 _M_destroy_node：清理、释放相关资源或注销对象；调用 _M_get_Node_allocator、_M_valptr、std::_Rb_tree_node<unsigned_long_long>>>:: destroy<unsigned_long_long>。
// 名称：_M_destroy_node
// 地址：0x219696
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long>
   >::_M_destroy_node(std::_Rb_tree_node<unsigned long long>*) */

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_destroy_node(_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
                  *this,_Rb_tree_node *param_1)

{
  allocator *paVar1;
  ulonglong *puVar2;

  paVar1 = (allocator *)_M_get_Node_allocator(this);
  puVar2 = (ulonglong *)
           _Rb_tree_node<unsigned_long_long>::_M_valptr
                     ((_Rb_tree_node<unsigned_long_long> *)param_1);
  allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
  destroy<unsigned_long_long>(paVar1,puVar2);
  return;
}
