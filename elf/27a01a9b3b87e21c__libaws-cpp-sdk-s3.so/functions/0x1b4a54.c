// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple
// 地址：0x1b4a54
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
::tuple(tuple<void(Aws::S3::DefaultAsyncS3ExpressIdentityProvider::*)(std::chrono::duration<long_long,std::ratio<60ll,1ll>>),Aws::S3::DefaultAsyncS3ExpressIdentityProvider*,std::chrono::duration<long_long,std::ratio<60ll,1ll>>>
        *this,tuple *param_1)

{
  tuple(this,param_1);
  return;
}
