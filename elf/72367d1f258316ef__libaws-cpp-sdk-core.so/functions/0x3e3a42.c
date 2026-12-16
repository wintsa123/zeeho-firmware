// 功能：_Sp_counted_ptr_inplace：释放受管理的资源。
// 名称：_M_dispose
// 地址：0x3e3a42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,
   std::allocator<Aws::Utils::Crypto::PrecalculatedHash>, (__gnu_cxx::_Lock_policy)2>::_M_dispose()
    */

void __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,(__gnu_cxx::_Lock_policy)2>
::_M_dispose(_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,(__gnu_cxx::_Lock_policy)2>
             *this)

{
  allocator *paVar1;
  PrecalculatedHash *pPVar2;

  paVar1 = (allocator *)_Impl::_M_alloc((_Impl *)(this + 0xc));
  pPVar2 = (PrecalculatedHash *)_M_ptr(this);
  allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
  destroy<Aws::Utils::Crypto::PrecalculatedHash>(paVar1,pPVar2);
  return;
}
