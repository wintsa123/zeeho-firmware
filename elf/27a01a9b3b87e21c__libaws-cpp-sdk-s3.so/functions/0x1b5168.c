// 功能：通过过程链接表转发对 Aws::Client::ClientWithAsyncTemplateMethods::ShutdownSdkClient 的调用。
// 名称：ShutdownSdkClient
// 地址：0x1b5168
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient
               (void *param_1,longlong param_2)

{
  ShutdownSdkClient(param_1,param_2);
  return;
}
