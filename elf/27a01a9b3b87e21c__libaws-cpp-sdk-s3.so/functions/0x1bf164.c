// 功能：通过过程链接表转发对 std::function::swap 的调用。
// 名称：swap
// 地址：0x1bf164
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>::swap
          (function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>
           *this,function *param_1)

{
  swap(this,param_1);
  return;
}
