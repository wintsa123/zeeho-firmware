// 功能：构造 __shared_ptr 对象。
// 名称：__shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
// 地址：0x3cb2b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr<Aws::Client::AWSAuthBearerSigner,
   (__gnu_cxx::_Lock_policy)2>::__shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>
   const&>(std::_Sp_alloc_shared_tag<std::allocator<Aws::Client::AWSAuthBearerSigner> >,
   std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase> const&) */

__shared_ptr<Aws::Client::AWSAuthBearerSigner,(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_ptr<Aws::Client::AWSAuthBearerSigner,(__gnu_cxx::_Lock_policy)2>::
__shared_ptr<std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
          (__shared_ptr<Aws::Client::AWSAuthBearerSigner,(__gnu_cxx::_Lock_policy)2> *this,
          undefined4 param_2,type *param_3)

{
  shared_ptr *psVar1;

  *(undefined4 *)this = 0;
  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>(param_3);
  __shared_count<(__gnu_cxx::_Lock_policy)2>::
  __shared_count<Aws::Client::AWSAuthBearerSigner,std::allocator<Aws::Client::AWSAuthBearerSigner>,std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>const&>
            ((__shared_count<(__gnu_cxx::_Lock_policy)2> *)(this + 4),this,param_2,psVar1);
  _M_enable_shared_from_this_with<Aws::Client::AWSAuthBearerSigner,Aws::Client::AWSAuthBearerSigner>
            ((AWSAuthBearerSigner *)this);
  return this;
}
