// 功能：用标准分配器构造 V4 认证签名器，转发凭据提供器、服务名、区域、载荷签名策略、bool 标志和签名算法给构造函数。
// 名称：allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x3bab00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Client::AWSAuthV4Signer> std::allocate_shared<Aws::Client::AWSAuthV4Signer,
   std::allocator<Aws::Client::AWSAuthV4Signer>, std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, char const*, std::__cxx11::string const&,
   Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(std::allocator<Aws::Client::AWSAuthV4Signer> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

allocator *
std::
allocate_shared<Aws::Client::AWSAuthV4Signer,std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (allocator *param_1,shared_ptr *param_2,char **param_3,string *param_4,
          PayloadSigningPolicy *param_5,bool *param_6,AWSSigningAlgorithm *param_7)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  PayloadSigningPolicy *pPVar4;
  bool *pbVar5;
  AWSSigningAlgorithm *pAVar6;
  type *in_stack_0000000c;

  psVar1 = forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_3);
  ppcVar2 = forward<char_const*>((type *)param_4);
  psVar3 = forward<std::__cxx11::string_const&>((type *)param_5);
  pPVar4 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_6);
  pbVar5 = forward<bool&>((type *)param_7);
  pAVar6 = forward<Aws::Auth::AWSSigningAlgorithm>(in_stack_0000000c);
  shared_ptr<Aws::Client::AWSAuthV4Signer>::
  shared_ptr<std::allocator<Aws::Client::AWSAuthV4Signer>,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((shared_ptr<Aws::Client::AWSAuthV4Signer> *)param_1,param_2,psVar1,ppcVar2,psVar3,
             pPVar4,pbVar5,pAVar6);
  return param_1;
}
