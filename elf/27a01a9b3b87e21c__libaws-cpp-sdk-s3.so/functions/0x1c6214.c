// 功能：通过过程链接表转发对 Aws::Client::AWSAuthV4Signer::PresignRequest 的调用。
// 名称：PresignRequest
// 地址：0x1c6214
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void Aws::Client::AWSAuthV4Signer::PresignRequest
               (HttpRequest *param_1,char *param_2,char *param_3,longlong param_4)

{
  PresignRequest(param_1,param_2,param_3,param_4);
  return;
}
