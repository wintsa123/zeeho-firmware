// 功能：构造 __shared_count 对象。
// 名称：__shared_count<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2f9ce8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_count<(__gnu_cxx::_Lock_policy)2>::__shared_count<Aws::S3::S3ExpressSigner,
   std::allocator<Aws::S3::S3ExpressSigner>, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(Aws::S3::S3ExpressSigner*&,
   std::_Sp_alloc_shared_tag<std::allocator<Aws::S3::S3ExpressSigner> >,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

__shared_count<(__gnu_cxx::_Lock_policy)2> * __thiscall
std::__shared_count<(__gnu_cxx::_Lock_policy)2>::
__shared_count<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (__shared_count<(__gnu_cxx::_Lock_policy)2> *this,undefined4 *param_1,undefined4 param_3,
          type *param_4,type *param_5,type *param_6,type *param_7,type *param_8,type *param_9,
          type *param_10)

{
  shared_ptr *psVar1;
  shared_ptr *psVar2;
  char **ppcVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  AWSSigningAlgorithm *pAVar7;
  _Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
  *p_Var8;
  undefined4 uVar9;
  allocator aaStack_38 [8];
  allocator aaStack_30 [4];
  allocator aaStack_2c [4];
  _Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
  *local_28;
  void *local_24;

  allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>
  ::allocator<Aws::S3::S3ExpressSigner>(aaStack_30);
  __allocate_guarded<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
            (aaStack_38);
  local_24 = (void *)__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
                     ::get((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
                            *)aaStack_38);
  allocator<Aws::S3::S3ExpressSigner>::allocator(aaStack_2c);
  psVar1 = forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>(param_4);
  psVar2 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>(param_5);
  ppcVar3 = forward<char_const*>(param_6);
  psVar4 = forward<std::__cxx11::string_const&>(param_7);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>(param_8);
  pbVar6 = forward<bool&>(param_9);
  pAVar7 = forward<Aws::Auth::AWSSigningAlgorithm>(param_10);
  p_Var8 = operator_new(0x218,local_24);
  _Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
  ::
  _Sp_counted_ptr_inplace<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            (p_Var8,aaStack_2c,psVar1,psVar2,ppcVar3,psVar4,pPVar5,pbVar6,pAVar7);
  local_28 = p_Var8;
  allocator<Aws::S3::S3ExpressSigner>::~allocator((allocator<Aws::S3::S3ExpressSigner> *)aaStack_2c)
  ;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
  ::operator=((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
               *)aaStack_38,(_func_decltype_nullptr *)0x0);
  *(_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
    **)this = local_28;
  uVar9 = _Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>
          ::_M_ptr(local_28);
  *param_1 = uVar9;
  __allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
  ::~__allocated_ptr((__allocated_ptr<std::allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>>
                      *)aaStack_38);
  allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>
  ::~allocator((allocator<std::_Sp_counted_ptr_inplace<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,(__gnu_cxx::_Lock_policy)2>>
                *)aaStack_30);
  return this;
}
