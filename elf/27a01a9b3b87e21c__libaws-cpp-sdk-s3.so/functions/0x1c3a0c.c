// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::Bucket*>
// 地址：0x1c3a0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Bucket * std::__niter_base<Aws::S3::Model::Bucket*>(Bucket *param_1)

{
  Bucket *pBVar1;

  pBVar1 = __niter_base<Aws::S3::Model::Bucket*>(param_1);
  return pBVar1;
}
