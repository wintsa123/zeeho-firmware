// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::TargetGrant*>
// 地址：0x1b2828
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TargetGrant * std::__niter_base<Aws::S3::Model::TargetGrant*>(TargetGrant *param_1)

{
  TargetGrant *pTVar1;

  pTVar1 = __niter_base<Aws::S3::Model::TargetGrant*>(param_1);
  return pTVar1;
}
