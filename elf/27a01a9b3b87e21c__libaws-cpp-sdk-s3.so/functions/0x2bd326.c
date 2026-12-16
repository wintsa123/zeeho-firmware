// 功能：实现 MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std…：处理相关业务逻辑；调用 allocator、std::forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>、std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvide…
// 名称：MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
// 地址：0x2bd326
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::shared_ptr<Aws::S3::S3ExpressSigner> Aws::MakeShared<Aws::S3::S3ExpressSigner,
   std::shared_ptr<Aws::S3::S3ExpressIdentityProvider> const&,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*, std::__cxx11::string
   const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm>(char const*, std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>
   const&, std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&, char const*&&,
   std::__cxx11::string const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&,
   Aws::Auth::AWSSigningAlgorithm&&) */

Aws * __thiscall
Aws::
MakeShared<Aws::S3::S3ExpressSigner,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
          (Aws *this,char *param_1,shared_ptr *param_2,shared_ptr *param_3,char **param_4,
          string *param_5,PayloadSigningPolicy *param_6,bool *param_7,AWSSigningAlgorithm *param_8)

{
  shared_ptr *psVar1;
  char **ppcVar2;
  string *psVar3;
  string *psVar4;
  bool *pbVar5;
  bool *pbVar6;
  allocator<Aws::S3::S3ExpressSigner> aaStack_24 [8];

  std::allocator<Aws::S3::S3ExpressSigner>::allocator(aaStack_24);
  psVar1 = std::forward<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&>((type *)param_2);
  ppcVar2 = (char **)std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>
                               ((type *)param_3);
  psVar3 = (string *)std::forward<char_const*>((type *)param_4);
  psVar4 = std::forward<std::__cxx11::string_const&>((type *)param_5);
  pbVar5 = (bool *)std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>
                             ((type *)param_6);
  pbVar6 = std::forward<bool&>((type *)param_7);
  std::forward<Aws::Auth::AWSSigningAlgorithm>((type *)param_8);
  std::
  allocate_shared<Aws::S3::S3ExpressSigner,std::allocator<Aws::S3::S3ExpressSigner>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>const&,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,char_const*,std::__cxx11::string_const&,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool&,Aws::Auth::AWSSigningAlgorithm>
            ((allocator *)this,aaStack_24,psVar1,ppcVar2,psVar3,psVar4,pbVar5,pbVar6);
  std::allocator<Aws::S3::S3ExpressSigner>::~allocator(aaStack_24);
  return this;
}
