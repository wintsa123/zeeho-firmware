// 功能：通过过程链接表转发对 std::__niter_wrap 的调用。
// 名称：__niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x1c07c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ChecksumAlgorithm *
std::__niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>
          (ChecksumAlgorithm **param_1,ChecksumAlgorithm *param_2)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __niter_wrap<Aws::S3::Model::ChecksumAlgorithm*>(param_1,param_2);
  return pCVar1;
}
