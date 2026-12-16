// 功能：析构 DefaultEndpointProvider 对象。
// 名称：~DefaultEndpointProvider
// 地址：0x2b0740
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Endpoint::DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,
   Aws::S3::Endpoint::S3BuiltInParameters,
   Aws::S3::Endpoint::S3ClientContextParameters>::~DefaultEndpointProvider() */

DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
* __thiscall
Aws::Endpoint::
DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
::~DefaultEndpointProvider
          (DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
           *this)

{
  *(undefined ***)this = &PTR__DefaultEndpointProvider_00345bcc;
  S3::Endpoint::S3BuiltInParameters::~S3BuiltInParameters((S3BuiltInParameters *)(this + 0x18));
  S3::Endpoint::S3ClientContextParameters::~S3ClientContextParameters
            ((S3ClientContextParameters *)(this + 8));
  Aws::Crt::Endpoints::RuleEngine::~RuleEngine((RuleEngine *)(this + 4));
  EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
  ::~EndpointProviderBase
            ((EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
              *)this);
  return this;
}
