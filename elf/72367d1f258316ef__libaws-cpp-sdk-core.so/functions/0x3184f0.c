// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions>
// 地址：0x3184f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions,
   std::allocator<Aws::Crt::Io::TlsConnectionOptions>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions>(std::allocator<Aws::Crt::Io::TlsConnectionOptions>,
   Aws::Crt::Io::TlsConnectionOptions&&) */

_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,(__gnu_cxx::_Lock_policy)2>
::_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions>
          (_Sp_counted_ptr_inplace<Aws::Crt::Io::TlsConnectionOptions,std::allocator<Aws::Crt::Io::TlsConnectionOptions>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3)

{
  TlsConnectionOptions *pTVar1;
  TlsConnectionOptions *pTVar2;
  allocator aaStack_14 [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065d040;
  allocator<Aws::Crt::Io::TlsConnectionOptions>::allocator(aaStack_14);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_14);
  allocator<Aws::Crt::Io::TlsConnectionOptions>::~allocator
            ((allocator<Aws::Crt::Io::TlsConnectionOptions> *)aaStack_14);
  pTVar1 = (TlsConnectionOptions *)_M_ptr(this);
  pTVar2 = forward<Aws::Crt::Io::TlsConnectionOptions>(param_3);
  allocator_traits<std::allocator<Aws::Crt::Io::TlsConnectionOptions>>::
  construct<Aws::Crt::Io::TlsConnectionOptions,Aws::Crt::Io::TlsConnectionOptions>
            (param_2,pTVar1,pTVar2);
  return this;
}
