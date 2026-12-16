// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel_const&>
// 地址：0x3181ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,
   std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel
   const&>(std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>, Aws::Utils::Logging::LogLevel
   const&) */

_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Utils::Logging::LogLevel_const&>
          (_Sp_counted_ptr_inplace<Aws::Utils::Logging::DefaultCRTLogSystem,std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  DefaultCRTLogSystem *pDVar1;
  LogLevel *pLVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d078;
  allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Utils::Logging::DefaultCRTLogSystem>::~allocator
            ((allocator<Aws::Utils::Logging::DefaultCRTLogSystem> *)aaStack_14);
  pDVar1 = (DefaultCRTLogSystem *)_M_ptr(this);
  pLVar2 = forward<Aws::Utils::Logging::LogLevel_const&>(param_3);
  allocator_traits<std::allocator<Aws::Utils::Logging::DefaultCRTLogSystem>>::
  construct<Aws::Utils::Logging::DefaultCRTLogSystem,Aws::Utils::Logging::LogLevel_const&>
            (param_2,pDVar1,pLVar2);
  return this;
}
