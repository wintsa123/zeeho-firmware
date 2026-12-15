// 功能：通过过程链接表转发对 std::thread::_Invoker::_M_invoke 的调用。
// 名称：_M_invoke<0u,1u,2u>
// 地址：0x1b3068
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::thread::
     _Invoker<std::tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>>
     ::_M_invoke<0u,1u,2u>(void)

{
  _M_invoke<0u,1u,2u>();
  return;
}
