// 功能：通过过程链接表转发对 Aws::Endpoint::DefaultEndpointProvider::DefaultEndpointProvider 的调用。
// 名称：DefaultEndpointProvider
// 地址：0x1c6f1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::Endpoint::
     DefaultEndpointProvider<Aws::S3::S3ClientConfiguration,Aws::S3::Endpoint::S3BuiltInParameters,Aws::S3::Endpoint::S3ClientContextParameters>
     ::DefaultEndpointProvider(char *param_1,uint param_2)

{
  DefaultEndpointProvider(param_1,param_2);
  return;
}
