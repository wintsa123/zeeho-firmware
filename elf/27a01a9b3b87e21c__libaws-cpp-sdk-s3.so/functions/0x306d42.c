// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
// 地址：0x306d42
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::construct<Aws::Auth::S3ExpressSignerProvider,
   std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&,
   std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>, char const (&) [3],
   std::__cxx11::string, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,
   bool>(Aws::Auth::S3ExpressSignerProvider*, std::shared_ptr<Aws::Auth::AWSCredentialsProvider>
   const&, std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>&&, char const (&) [3],
   std::__cxx11::string&&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&, bool&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::Auth::S3ExpressSignerProvider>::
construct<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
          (new_allocator<Aws::Auth::S3ExpressSignerProvider> *this,S3ExpressSignerProvider *param_1,
          shared_ptr *param_2,shared_ptr *param_3,char *param_4,string *param_5,
          PayloadSigningPolicy *param_6,bool *param_7)

{
  bool bVar1;
  char cVar2;
  shared_ptr *psVar3;
  shared_ptr *psVar4;
  string *psVar5;
  undefined4 *puVar6;
  bool *pbVar7;
  S3ExpressSignerProvider *pSVar8;
  undefined4 uVar9;
  shared_ptr<Aws::S3::S3ExpressIdentityProvider> asStack_44 [8];
  string asStack_3c [24];
  allocator aaStack_24 [8];

  psVar3 = std::forward<std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&>((type *)param_2);
  psVar4 = std::forward<std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>>((type *)param_3)
  ;
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::
  shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider,void>(asStack_44,psVar4);
  cVar2 = ::const((_func_forward_type_ptr_conflict43 **)param_4);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_3c,(char *)(int)cVar2,aaStack_24);
  psVar5 = std::forward<std::__cxx11::string>((type *)param_5);
  puVar6 = (undefined4 *)
           std::forward<Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&>((type *)param_6);
  uVar9 = *puVar6;
  pbVar7 = std::forward<bool>((type *)param_7);
  bVar1 = *pbVar7;
  pSVar8 = operator_new(0x18,param_1);
  Aws::Auth::S3ExpressSignerProvider::S3ExpressSignerProvider
            (pSVar8,psVar3,asStack_44,asStack_3c,psVar5,uVar9,bVar1);
  std::__cxx11::string::~string(asStack_3c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_24);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr(asStack_44);
  return;
}
