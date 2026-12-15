// 功能：实现 _M_construct_node<unsigned_long_long>：处理相关业务逻辑；调用 _M_construct_node<unsigned long long>、std::allocator<unsigned_long_long>> ::_M_construct_node<unsigned_long_long>、operator_new、_M_get_Node_allocator、_M_valptr。
// 名称：_M_construct_node<unsigned_long_long>
// 地址：0x219f00
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void std::_Rb_tree<unsigned long long, unsigned long long, std::_Identity<unsigned long long>,
   std::less<unsigned long long>, std::allocator<unsigned long long> >::_M_construct_node<unsigned
   long long>(std::_Rb_tree_node<unsigned long long>*, unsigned long long&&) */

void __thiscall
std::
_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
::_M_construct_node<unsigned_long_long>
          (_Rb_tree<unsigned_long_long,unsigned_long_long,std::_Identity<unsigned_long_long>,std::less<unsigned_long_long>,std::allocator<unsigned_long_long>>
           *this,_Rb_tree_node *param_1,ulonglong *param_2)

{
  allocator *paVar1;
  ulonglong *puVar2;
  ulonglong *puVar3;

  operator_new(0x18,param_1);
  paVar1 = (allocator *)_M_get_Node_allocator(this);
  puVar2 = (ulonglong *)
           _Rb_tree_node<unsigned_long_long>::_M_valptr
                     ((_Rb_tree_node<unsigned_long_long> *)param_1);
  puVar3 = forward<unsigned_long_long>((type *)param_2);
  allocator_traits<std::allocator<std::_Rb_tree_node<unsigned_long_long>>>::
  construct<unsigned_long_long,unsigned_long_long>(paVar1,puVar2,puVar3);
  return;
}
