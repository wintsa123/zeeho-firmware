// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e3dc6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AdaptiveRetryStrategy,
   std::allocator<Aws::Client::AdaptiveRetryStrategy>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Client::AdaptiveRetryStrategy,std::allocator<Aws::Client::AdaptiveRetryStrategy>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  AdaptiveRetryStrategy *pAVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0x10));
  pAVar2 = (AdaptiveRetryStrategy *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Client::AdaptiveRetryStrategy>>::
  destroy<Aws::Client::AdaptiveRetryStrategy>(paVar1,pAVar2);
  return;
}
