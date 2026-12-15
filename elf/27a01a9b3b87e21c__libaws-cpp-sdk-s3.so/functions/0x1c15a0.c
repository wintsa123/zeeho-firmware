// 功能：通过过程链接表转发对 Aws::MakeShared 的调用。
// 名称：MakeShared<Aws::S3::Endpoint::S3EndpointProvider>
// 地址：0x1c15a0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::MakeShared<Aws::S3::Endpoint::S3EndpointProvider>(char *param_1)

{
  MakeShared<Aws::S3::Endpoint::S3EndpointProvider>(param_1);
  return;
}
