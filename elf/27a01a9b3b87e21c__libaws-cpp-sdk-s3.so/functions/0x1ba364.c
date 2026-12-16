// 功能：通过过程链接表转发对 std::__niter_base 的调用。
// 名称：__niter_base<Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x1ba364
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ServerSideEncryptionRule *
std::__niter_base<Aws::S3::Model::ServerSideEncryptionRule*>(ServerSideEncryptionRule *param_1)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = __niter_base<Aws::S3::Model::ServerSideEncryptionRule*>(param_1);
  return pSVar1;
}
