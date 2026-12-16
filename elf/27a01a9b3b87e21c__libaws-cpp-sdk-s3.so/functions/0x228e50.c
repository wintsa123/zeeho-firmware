// 功能：构造 S3Client 对象。
// 名称：S3Client
// 地址：0x228e50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::S3Client::S3Client(Aws::Auth::AWSCredentials const&,
   std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters, Aws::S3::Endpoint::S3ClientContextParameters> >,
   Aws::S3::S3ClientConfiguration const&) */

S3Client * __thiscall
Aws::S3::S3Client::S3Client
          (S3Client *this,AWSCredentials *param_1,__shared_ptr *param_3,ClientConfiguration *param_4
          )

{
  bool bVar1;
  type *ptVar2;
  shared_ptr<Aws::Auth::AWSAuthSignerProvider> asStack_6c [8];
  Aws aAStack_64 [8];
  Aws aAStack_5c [8];
  function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
  afStack_54 [8];
  string asStack_4c [27];
  bool local_31;
  shared_ptr<Aws::Client::AWSErrorMarshaller> asStack_30 [8];
  shared_ptr<Aws::Client::S3ErrorMarshaller> asStack_28 [8];
  shared_ptr<Aws::S3::Endpoint::S3EndpointProvider> asStack_20 [12];

  MakeShared<Aws::Auth::SimpleAWSCredentialsProvider,Aws::Auth::AWSCredentials_const&>
            (aAStack_5c,"S3Client",param_1);
  std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::
  operator()(afStack_54,(S3Client *)(param_4 + 0x234));
  Aws::Region::ComputeSignerRegion(asStack_4c);
  local_31 = false;
  MakeShared<Aws::Auth::S3ExpressSignerProvider,std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>,std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>,char_const(&)[3],std::__cxx11::string,Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy_const&,bool>
            (aAStack_64,"S3Client",aAStack_5c,afStack_54,"s3",asStack_4c,param_4 + 0x22c,&local_31);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::
  shared_ptr<Aws::Auth::S3ExpressSignerProvider,void>(asStack_6c,aAStack_64);
  MakeShared<Aws::Client::S3ErrorMarshaller>((char *)asStack_28);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::shared_ptr<Aws::Client::S3ErrorMarshaller,void>
            (asStack_30,asStack_28);
  Aws::Client::AWSXMLClient::AWSXMLClient((AWSXMLClient *)this,param_4,asStack_6c,asStack_30);
  std::shared_ptr<Aws::Client::AWSErrorMarshaller>::~shared_ptr(asStack_30);
  std::shared_ptr<Aws::Client::S3ErrorMarshaller>::~shared_ptr(asStack_28);
  std::shared_ptr<Aws::Auth::AWSAuthSignerProvider>::~shared_ptr(asStack_6c);
  std::shared_ptr<Aws::Auth::S3ExpressSignerProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::S3ExpressSignerProvider> *)aAStack_64);
  std::__cxx11::string::~string(asStack_4c);
  std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>::~shared_ptr
            ((shared_ptr<Aws::S3::S3ExpressIdentityProvider> *)afStack_54);
  std::shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider>::~shared_ptr
            ((shared_ptr<Aws::Auth::SimpleAWSCredentialsProvider> *)aAStack_5c);
  Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ClientWithAsyncTemplateMethods
            ((ClientWithAsyncTemplateMethods<Aws::S3::S3Client> *)(this + 0xa0));
  *(undefined ***)this = &PTR__S3Client_00344924;
  *(undefined **)(this + 0xa0) = &DAT_00344adc;
  S3ClientConfiguration::S3ClientConfiguration
            ((S3ClientConfiguration *)(this + 0xf8),(S3ClientConfiguration *)param_4);
  std::shared_ptr<Aws::Utils::Threading::Executor>::shared_ptr
            ((shared_ptr<Aws::Utils::Threading::Executor> *)(this + 0x33c),param_4 + 0x150);
  bVar1 = std::__shared_ptr::operator_cast_to_bool(param_3);
  if (bVar1) {
    ptVar2 = std::
             move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
                       (param_3);
    std::
    shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
    ::shared_ptr((shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
                  *)(this + 0x344),ptVar2);
  }
  else {
    MakeShared<Aws::S3::Endpoint::S3EndpointProvider>((char *)asStack_20);
    std::
    shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
    ::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider,void>
              ((shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>
                *)(this + 0x344),asStack_20);
    std::shared_ptr<Aws::S3::Endpoint::S3EndpointProvider>::~shared_ptr(asStack_20);
  }
  init(this,(S3ClientConfiguration *)(this + 0xf8));
  return this;
}
