// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::OwnershipControlsRule*>
// 地址：0x1b0cbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OwnershipControlsRule *
std::__niter_base<Aws::S3::Model::OwnershipControlsRule*>(OwnershipControlsRule *param_1)

{
  OwnershipControlsRule *pOVar1;

  pOVar1 = __niter_base<Aws::S3::Model::OwnershipControlsRule*>(param_1);
  return pOVar1;
}
