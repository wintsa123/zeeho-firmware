// 功能：构造 S3Client 对象。
// 名称：S3Client
// 地址：0x2289b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::S3Client(Aws::S3::S3Client&&) */

S3Client * __thiscall Aws::S3::S3Client::S3Client(S3Client *this,S3Client *param_1)

{
  type *ptVar1;
  type *ptVar2;
  type *ptVar3;
  shared_ptr<Aws::Auth::AWSAuthSignerProvider> asStack_64 [8];
  Aws aAStack_5c [8];
  shared_ptr<Aws::Auth::AWSCredentialsProvider> asStack_54 [8];
  function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
  afStack_4c [8];
  string asStack_44 [27];
  bool local_29;
  shared_ptr<Aws::Client::AWSErrorMarshaller> asStack_28 [8];
  shared_ptr<Aws::Client::S3ErrorMarshaller> asStack_20 [12];

  Client::AWSClient::GetCredentialsProvider();
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  operator()(afStack_4c,param_1 + 0x32c);
  Aws::Region::ComputeSignerRegion(asStack_44);
  local_29 = false;
  MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (aAStack_5c,"S3Client",asStack_54,afStack_4c,"s3",asStack_44,param_1 + 0x324,&local_29);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
  shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>(asStack_64,aAStack_5c);
  MakeShared<Aws::Client::S3ErrorMarshaller>((char *)asStack_20);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr<Aws::Client::S3ErrorMarshaller,void>
            (asStack_28,asStack_20);
  Aws::Client::AWSXMLClient::AWSXMLClient
            ((AWSXMLClient *)this,(ClientConfiguration *)(param_1 + 0xf8),asStack_64,asStack_28);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::~shared_ptr(asStack_28);
  std::shared_ptr<Aws::Client::S3ErrorMarshaller>::~shared_ptr(asStack_20);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::~shared_ptr(asStack_64);
  std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::S3ExpressSignerProvider> *)aAStack_5c);
  std::__cxx11::string::~string(asStack_44);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr
            ((shared_ptr<Aws::S3::S3ExpressIdentityProvider> *)afStack_4c);
  std::shared_ptr<Aws::Auth::AWSCredentialsProvider>::~shared_ptr(asStack_54);
  Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ClientWithAsyncTemplateMethods
            ((ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *)(this + 0xa0));
  *(undefined ***)this = &PTR__S3Client_00344924;
  *(undefined **)(this + 0xa0) = &DAT_00344adc;
  ptVar1 = std::move<Aws::S3::S3ClientConfiguration&>((S3ClientConfiguration *)(param_1 + 0xf8));
  S3ClientConfiguration::S3ClientConfiguration
            ((S3ClientConfiguration *)(this + 0xf8),(S3ClientConfiguration *)ptVar1);
  ptVar2 = std::move<std::shared_ptr<Aws::Utils::Threading::Executor>&>(param_1 + 0x248);
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x33c),ptVar2);
  ptVar3 = std::
           move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
                     (param_1 + 0x344);
  std::
  shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
  ::shared_ptr((shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
                *)(this + 0x344),ptVar3);
  return this;
}
