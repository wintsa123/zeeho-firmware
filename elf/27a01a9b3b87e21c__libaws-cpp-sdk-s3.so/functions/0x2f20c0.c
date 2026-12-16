// 功能：原样返回传入的 param_1。
// 名称：__niter_base<Aws::S3::Model::Bucket*>
// 地址：0x2f20c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Bucket* std::__niter_base<Aws::S3::Model::Bucket*>(Aws::S3::Model::Bucket*) */

Bucket * std::__niter_base<Aws::S3::Model::Bucket*>(Bucket *param_1)

{
  return param_1;
}
