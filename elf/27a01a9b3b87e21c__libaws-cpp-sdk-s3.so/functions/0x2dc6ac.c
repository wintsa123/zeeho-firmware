// 功能：实现 allocate_shared<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvi…：初始化、分配或创建对象并建立所需关联；调用 char_const、std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>。
// 名称：allocate_shared<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x2dc6ac
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>
   std::allocate_shared<Aws::Auth::S3ExpressSignerProvider,
   std::allocator<Aws::Auth::S3ExpressSignerProvider>,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(std::allocator<Aws::Auth::S3ExpressSignerProvider> const&,
   std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>&&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

allocator *
std::
allocate_shared<Aws::Auth::S3ExpressSignerProvider,std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (allocator *param_1,shared_ptr *param_2,shared_ptr *param_3,char *param_4,string *param_5,
          PayloadSigningPolicy *param_6,bool *param_7)

{
  char cVar1;
  shared_ptr *psVar2;
  shared_ptr *psVar3;
  string *psVar4;
  PayloadSigningPolicy *pPVar5;
  bool *pbVar6;
  type *in_stack_0000000c;

  psVar2 = forward<std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>>((type *)param_3);
  psVar3 = forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>((type *)param_4);
  cVar1 = ::const((_func_forward_type_ptr_conflict43 **)param_5);
  psVar4 = forward<std::__cxx11::string>((type *)param_6);
  pPVar5 = forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_7);
  pbVar6 = forward<bool>(in_stack_0000000c);
  shared_ptr<Aws::Auth::S3ExpressSignerProvider>::
  shared_ptr<std::allocator<Aws::Auth::S3ExpressSignerProvider>,std::shared_ptr<Aws::Auth::DefaultAWSCredentialsProviderChain>,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            ((shared_ptr<Aws::Auth::S3ExpressSignerProvider> *)param_1,param_2,psVar2,psVar3,
             (int)cVar1,psVar4,pPVar5,pbVar6);
  return param_1;
}
