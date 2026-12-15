// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::Tiering*>
// 地址：0x1bbb58
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tiering * std::__niter_base<Aws::S3::Model::Tiering*>(Tiering *param_1)

{
  Tiering *pTVar1;

  pTVar1 = __niter_base<Aws::S3::Model::Tiering*>(param_1);
  return pTVar1;
}
