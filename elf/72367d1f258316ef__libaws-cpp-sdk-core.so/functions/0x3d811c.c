// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
// 地址：0x3d811c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Client::AWSAuthEventStreamV4Signer,
   std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string
   const&>(std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&) */

_Sp_counted_ptr_inplace<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
          (_Sp_counted_ptr_inplace<Aws::Client::AWSAuthEventStreamV4Signer,std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,type *param_5)

{
  AWSAuthEventStreamV4Signer *pAVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  allocator aaStack_1c [8];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_0065f4dc;
  allocator<Aws::Client::AWSAuthEventStreamV4Signer>::allocator(aaStack_1c);
  _Impl::_Impl((_Impl *)(this + 0x10),aaStack_1c);
  allocator<Aws::Client::AWSAuthEventStreamV4Signer>::~allocator
            ((allocator<Aws::Client::AWSAuthEventStreamV4Signer> *)aaStack_1c);
  pAVar1 = (AWSAuthEventStreamV4Signer *)_M_ptr(this);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_3);
  ppcVar3 = forward<char_const*>(param_4);
  psVar4 = forward<std::__cxx11::string_const&>(param_5);
  allocator_traits<std::allocator<Aws::Client::AWSAuthEventStreamV4Signer>>::
  construct<Aws::Client::AWSAuthEventStreamV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&>
            (param_2,pAVar1,psVar2,ppcVar3,psVar4);
  return this;
}
