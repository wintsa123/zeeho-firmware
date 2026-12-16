// 功能：通过过程链接表转发对 std::swap 的调用。
// 名称：swap<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>*>
// 地址：0x1c62a4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     swap<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>*>
               (EndpointProviderBase **param_1,EndpointProviderBase **param_2)

{
  swap<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>*>
            (param_1,param_2);
  return;
}
