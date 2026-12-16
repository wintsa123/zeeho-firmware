// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
// 地址：0x3d6f4c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::GeneralHTTPCredentialsProvider,
   std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string
   const&>(std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>, std::__cxx11::string const&,
   std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&) */

_Sp_counted_ptr_inplace<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
          (_Sp_counted_ptr_inplace<Aws::Auth::GeneralHTTPCredentialsProvider,std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5,type *param_6)

{
  GeneralHTTPCredentialsProvider *pGVar1;
  string *psVar2;
  string *psVar3;
  string *psVar4;
  string *psVar5;
  allocator aaStack_1c [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f5d8;
  allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_1c);
  allocator<Aws::Auth::GeneralHTTPCredentialsProvider>::~allocator
            ((allocator<Aws::Auth::GeneralHTTPCredentialsProvider> *)aaStack_1c);
  pGVar1 = (GeneralHTTPCredentialsProvider *)_M_ptr(this);
  psVar2 = forward<std::__cxx11::string_const&>(param_3);
  psVar3 = forward<std::__cxx11::string_const&>(param_4);
  psVar4 = forward<std::__cxx11::string_const&>(param_5);
  psVar5 = forward<std::__cxx11::string_const&>(param_6);
  allocator_traits<std::allocator<Aws::Auth::GeneralHTTPCredentialsProvider>>::
  construct<Aws::Auth::GeneralHTTPCredentialsProvider,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&,std::__cxx11::string_const&>
            (param_2,pGVar1,psVar2,psVar3,psVar4,psVar5);
  return this;
}
