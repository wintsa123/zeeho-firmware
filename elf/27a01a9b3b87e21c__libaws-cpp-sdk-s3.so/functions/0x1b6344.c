// 功能：通过过程链接表转发对 std::condition_variable::wait_for 的调用。
// 名称：wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::{lambda()#1}>
// 地址：0x1b6344
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

bool __thiscall
std::condition_variable::
wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_>
          (void)

{
  bool bVar1;

  bVar1 = wait_for<long_long,std::ratio<1ll,1000ll>,Aws::Client::ClientWithAsyncTemplateMethods<Aws::S3::S3Client>::ShutdownSdkClient(void*,long_long)::_lambda()_1_>
                    ();
  return bVar1;
}
