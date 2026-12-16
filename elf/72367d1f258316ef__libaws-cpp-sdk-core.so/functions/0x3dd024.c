// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3dd024
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>
   >::construct<Aws::Client::AWSAuthV4Signer, std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::Client::AWSAuthV4Signer>&,
   Aws::Client::AWSAuthV4Signer*, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char
   const*&&, std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool&, Aws::Auth::AWSSigningAlgorithm&&) */

void std::allocator_traits<std::allocator<Aws::Client::AWSAuthV4Signer>>::
     construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
               (allocator *param_1,AWSAuthV4Signer *param_2,shared_ptr *param_3,char **param_4,
               string *param_5,PayloadSigningPolicy *param_6,bool *param_7,
               AWSSigningAlgorithm *param_8)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  PayloadSigningPolicy *pPVar4;
  bool *pbVar5;
  AWSSigningAlgorithm *pAVar6;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  pPVar4 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_6);
  pbVar5 = forward<bool&>((type *)param_7);
  pAVar6 = forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_8);
  __gnu_cxx::new_allocator<Aws::Client::AWSAuthV4Signer>::
  construct<Aws::Client::AWSAuthV4Signer,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((new_allocator<Aws::Client::AWSAuthV4Signer> *)param_1,param_2,psVar1,ppcVar2,psVar3,
             pPVar4,pbVar5,pAVar6);
  return;
}
