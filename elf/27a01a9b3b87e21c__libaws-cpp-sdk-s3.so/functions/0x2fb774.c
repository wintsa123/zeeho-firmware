// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x2fb774
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::Auth::S3ExpressSignerProvider,
   std::allocator<Aws::Auth::S3ExpressSignerProvider>,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(Aws::Auth::S3ExpressSignerProvider*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::Auth::S3ExpressSignerProvider> >,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,_func_forward_type_ptr_conflict43 **param_6,type *param_7,
          type *param_8,type *param_9)

{
  char cVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  _Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
  *p_Var7;
  undefined4 uVar8;
  allocator aaStack_38 [8];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::Auth::S3ExpressSignerProvider>(aaStack_30);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_38);
  local_24 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_38);
  allocator<Aws::Auth::S3ExpressSignerProvider>::allocator(aaStack_2c);
  psVar2 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>(param_4);
  psVar3 = forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>(param_5);
  cVar1 = ::const(param_6);
  psVar4 = forward<std::__cxx11::string>(param_7);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_8);
  pbVar6 = forward<bool>(param_9);
  p_Var7 = operator_new(0x24,local_24);
  _Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
  ::
  _Sp_counted_ptr_inplace<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (p_Var7,aaStack_2c,psVar2,psVar3,(int)cVar1,psVar4,pPVar5,pbVar6);
  local_28 = p_Var7;
  allocator<Aws::Auth::S3ExpressSignerProvider>::~allocator
            ((allocator<Aws::Auth::S3ExpressSignerProvider> *)aaStack_2c);
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar8 = _Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar8;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_38);
  allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_30);
  return this;
}
