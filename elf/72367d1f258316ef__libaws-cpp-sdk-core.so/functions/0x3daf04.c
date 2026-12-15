// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::__cxx11::string_const&>
// 地址：0x3daf04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,
   std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::__cxx11::string
   const&>(std::allocator<Aws::Utils::Crypto::PrecalculatedHash>, std::__cxx11::string const&) */

_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<std::__cxx11::string_const&>
          (_Sp_counted_ptr_inplace<Aws::Utils::Crypto::PrecalculatedHash,std::allocator<Aws::Utils::Crypto::PrecalculatedHash>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  PrecalculatedHash *pPVar1;
  string *psVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f3fc;
  allocator<Aws::Utils::Crypto::PrecalculatedHash>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Utils::Crypto::PrecalculatedHash>::~allocator
            ((allocator<Aws::Utils::Crypto::PrecalculatedHash> *)aaStack_14);
  pPVar1 = (PrecalculatedHash *)_M_ptr(this);
  psVar2 = forward<std::__cxx11::string_const&>(param_3);
  allocator_traits<std::allocator<Aws::Utils::Crypto::PrecalculatedHash>>::
  construct<Aws::Utils::Crypto::PrecalculatedHash,std::__cxx11::string_const&>
            (param_2,pPVar1,psVar2);
  return this;
}
