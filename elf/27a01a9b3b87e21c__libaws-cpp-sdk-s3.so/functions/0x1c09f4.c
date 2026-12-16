// 功能：经 GOT 槽 0x34bd04 转发到 Aws::Client::ClientWithAsyncTemplateMethods::ShutdownSdkClient(void*,long_long)::{lambda()#1}::operator()，本件的实现位于 0x2c1ee8，实际绑定由动态链接器决定。
// 名称：operator()
// 地址：0x1c09f4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::
{lambda()#1}::operator()(_lambda___1_ *this)

{
  operator()(this);
  return;
}
