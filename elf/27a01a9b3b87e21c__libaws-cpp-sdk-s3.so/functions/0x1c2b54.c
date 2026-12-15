// 功能：通过过程链接表转发对 Aws::Endpoint::EndpointProviderBase::~EndpointProviderBase 的调用。
// 名称：~EndpointProviderBase
// 地址：0x1c2b54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Endpoint::
EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
::~EndpointProviderBase
          (EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
           *this)

{
  ~EndpointProviderBase(this);
  return;
}
