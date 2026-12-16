// 功能：构造 S3Client 对象。
// 名称：S3Client
// 地址：0x229540
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::S3Client(std::shared_ptr<Aws::Auth::AWSCredentialsProvider> const&,
   Aws::Client::ClientConfiguration const&, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy,
   bool, Aws::S3::US_EAST_1_REGIONAL_ENDPOINT_OPTION) */

S3Client * __thiscall
Aws::S3::S3Client::S3Client
          (S3Client *this,shared_ptr *param_1,ClientConfiguration *param_2,undefined4 param_4,
          undefined1 param_5,undefined4 param_6)

{
  shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
  *this_00;
  undefined4 local_70;
  ClientConfiguration *local_6c;
  shared_ptr *local_68;
  S3Client *local_64;
  shared_ptr<Aws::Auth::AWSAuthSignerProvider> asStack_5c [8];
  Aws aAStack_54 [8];
  Aws aAStack_4c [8];
  string asStack_44 [27];
  bool local_29;
  shared_ptr<Aws::Client::AWSErrorMarshaller> asStack_28 [8];
  shared_ptr<Aws::Client::S3ErrorMarshaller> asStack_20 [8];
  shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> asStack_18 [8];

  local_70 = param_4;
  local_6c = param_2;
  local_68 = param_1;
  local_64 = this;
  MakeShared<Aws::S3::DefaultS3ExpressIdentityProvider,Aws::S3::S3Client&>
            (aAStack_4c,"S3Client",this);
  Aws::Region::ComputeSignerRegion(asStack_44);
  local_29 = false;
  MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::AWSCredentialsProvider>const&,std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy&,bool>
            (aAStack_54,"S3Client",local_68,aAStack_4c,"s3",asStack_44,
             (PayloadSigningPolicy *)&local_70,&local_29);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
  shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>(asStack_5c,aAStack_54);
  MakeShared<Aws::Client::S3ErrorMarshaller>((char *)asStack_20);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr<Aws::Client::S3ErrorMarshaller,void>
            (asStack_28,asStack_20);
  Aws::Client::AWSXMLClient::AWSXMLClient((AWSXMLClient *)this,local_6c,asStack_5c,asStack_28);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::~shared_ptr(asStack_28);
  std::shared_ptr<Aws::Client::S3ErrorMarshaller>::~shared_ptr(asStack_20);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::~shared_ptr(asStack_5c);
  std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::S3ExpressSignerProvider> *)aAStack_54);
  std::__cxx11::string::~string(asStack_44);
  std::shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider>::~shared_ptr
            ((shared_ptr<Aws::S3::DefaultS3ExpressIdentityProvider> *)aAStack_4c);
  Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ClientWithAsyncTemplateMethods
            ((ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *)(local_64 + 0xa0));
  *(undefined ***)local_64 = &PTR__S3Client_00344924;
  *(undefined **)(local_64 + 0xa0) = &DAT_00344adc;
  S3ClientConfiguration::S3ClientConfiguration
            ((S3ClientConfiguration *)(local_64 + 0xf8),local_6c,local_70,param_5,param_6);
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(local_64 + 0x33c),local_6c + 0x150);
  this_00 = (shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
             *)(local_64 + 0x344);
  MakeShared<Aws::S3::Endpoint::S3EndpointProvider>((char *)asStack_18);
  std::
  shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
  ::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,void>(this_00,asStack_18);
  std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::~shared_ptr(asStack_18);
  init(local_64,(S3ClientConfiguration *)(local_64 + 0xf8));
  return local_64;
}
