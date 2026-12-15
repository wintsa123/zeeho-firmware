// 功能：通过过程链接表转发对 std::__addressof 的调用。
// 名称：__addressof<Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x1b6c80
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoncurrentVersionTransition *
std::__addressof<Aws::S3::Model::NoncurrentVersionTransition>(NoncurrentVersionTransition *param_1)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = __addressof<Aws::S3::Model::NoncurrentVersionTransition>(param_1);
  return pNVar1;
}
