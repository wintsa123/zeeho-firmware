// 功能：通过过程链接表转发对 std::__uninitialized_copy_a 的调用。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
// 地址：0x1c04e4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

NoncurrentVersionTransition *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
          (void)

{
  NoncurrentVersionTransition *pNVar1;

  pNVar1 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>,Aws::S3::Model::NoncurrentVersionTransition*,Aws::S3::Model::NoncurrentVersionTransition>
                     ();
  return pNVar1;
}
