// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x30d182
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,
   std::allocator<Aws::Auth::S3ExpressSignerProvider>, (__gnu_cxx::_Lock_policy)2>::_M_dispose() */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  S3ExpressSignerProvider *pSVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pSVar2 = (S3ExpressSignerProvider *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
  destroy<Aws::Auth::S3ExpressSignerProvider>(paVar1,pSVar2);
  return;
}
