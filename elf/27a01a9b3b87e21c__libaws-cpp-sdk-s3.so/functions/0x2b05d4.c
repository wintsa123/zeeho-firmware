// 功能：析构 S3EndpointProvider 对象。
// 名称：~S3EndpointProvider
// 地址：0x2b05d4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Endpoint::S3EndpointProvider::~S3EndpointProvider() */

S3EndpointProvider * __thiscall
Aws::S3::Endpoint::S3EndpointProvider::~S3EndpointProvider(S3EndpointProvider *this)

{
  *(undefined ***)this = &PTR__S3EndpointProvider_00345ba8;
  Aws::Endpoint::
  DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
  ::~DefaultEndpointProvider
            ((DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
              *)this);
  return this;
}
