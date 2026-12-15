// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
// 地址：0x1b1094
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
                 (shared_ptr *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::shared_ptr<Aws::Endpoint::EndpointProviderBase<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>>&>
                     (param_1);
  return ptVar1;
}
