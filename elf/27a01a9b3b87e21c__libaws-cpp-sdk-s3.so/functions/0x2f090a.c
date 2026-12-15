// 功能：原样返回传入的 param_2。
// 名称：__niter_wrap<Aws::S3::Model::Event*>
// 地址：0x2f090a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__niter_wrap<Aws::S3::Model::Event*>(Aws::S3::Model::Event* const&,
   Aws::S3::Model::Event*) */

Event * std::__niter_wrap<Aws::S3::Model::Event*>(Event **param_1,Event *param_2)

{
  return param_2;
}
