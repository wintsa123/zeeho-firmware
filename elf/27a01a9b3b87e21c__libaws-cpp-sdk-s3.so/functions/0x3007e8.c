// 功能：构造 _Sp_counted_ptr_inplace 对象。
// 名称：_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x3007e8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,
   std::allocator<Aws::Auth::S3ExpressSignerProvider>,
   (__gnu_cxx::_Lock_policy)2>::_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(std::allocator<Aws::Auth::S3ExpressSignerProvider>,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
* __thiscall
std::
_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
::
_Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
           *this,allocator *param_2,type *param_3,type *param_4,
          _func_forward_type_ptr_conflict43 **param_5,type *param_6,type *param_7,type *param_8)

{
  char cVar1;
  S3ExpressSignerProvider *pSVar2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  string *psVar5;
  PayloadSigningPolicy *pPVar6;
  bool *pbVar7;
  allocator aaStack_24 [4];

  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_Sp_counted_base
            ((_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *)this);
  *(undefined ***)this = &PTR___Sp_counted_ptr_inplace_00345964;
  allocator<Aws::Auth::S3ExpressSignerProvider>::allocator(aaStack_24);
  _Impl::_Impl((_Impl *)(this + 0xc),aaStack_24);
  allocator<Aws::Auth::S3ExpressSignerProvider>::~allocator
            ((allocator<Aws::Auth::S3ExpressSignerProvider> *)aaStack_24);
  pSVar2 = (S3ExpressSignerProvider *)_M_ptr(this);
  psVar3 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(param_3);
  psVar4 = forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>(param_4);
  cVar1 = ::const(param_5);
  psVar5 = forward<std::__cxx11::string>(param_6);
  pPVar6 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_7);
  pbVar7 = forward<bool>(param_8);
  allocator_traits<std::allocator<Aws::Auth::S3ExpressSignerProvider>>::
  construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (param_2,pSVar2,psVar3,psVar4,(char *)(int)cVar1,psVar5,pPVar6,pbVar7);
  return this;
}
