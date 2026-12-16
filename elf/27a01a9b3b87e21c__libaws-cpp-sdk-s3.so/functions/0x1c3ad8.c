// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::CommonPrefix*>
// 地址：0x1c3ad8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

CommonPrefix * std::__niter_base<Aws::S3::Model::CommonPrefix*>(CommonPrefix *param_1)

{
  CommonPrefix *pCVar1;

  pCVar1 = __niter_base<Aws::S3::Model::CommonPrefix*>(param_1);
  return pCVar1;
}
