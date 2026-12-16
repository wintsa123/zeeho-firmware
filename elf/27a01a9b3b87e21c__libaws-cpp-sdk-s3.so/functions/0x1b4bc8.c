// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::CORSRule*>
// 地址：0x1b4bc8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CORSRule * std::__niter_base<Aws::S3::Model::CORSRule*>(CORSRule *param_1)

{
  CORSRule *pCVar1;

  pCVar1 = __niter_base<Aws::S3::Model::CORSRule*>(param_1);
  return pCVar1;
}
