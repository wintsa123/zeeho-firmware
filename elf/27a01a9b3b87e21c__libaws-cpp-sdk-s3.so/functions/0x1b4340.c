// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>&>
// 地址：0x1b4340
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>&>
                 (function *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::function<std::shared_ptr<Aws::S3::S3ExpressIdentityProvider>(Aws::S3::S3Client_const&)>&>
                     (param_1);
  return ptVar1;
}
