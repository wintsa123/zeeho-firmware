// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3fd9ae
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,
   std::allocator<std::__future_base::_State_baseV2>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<std::__future_base::_State_baseV2,std::allocator<std::__future_base::_State_baseV2>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  _State_baseV2 *p_Var2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  p_Var2 = (_State_baseV2 *)_M_ptr(this);
  allocator_traits<std::allocator<std::__future_base::_State_baseV2>>::
  destroy<std::__future_base::_State_baseV2>(paVar1,p_Var2);
  return;
}
