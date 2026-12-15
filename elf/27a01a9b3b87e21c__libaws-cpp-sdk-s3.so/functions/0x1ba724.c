// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
// 地址：0x1ba724
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TargetGrant *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
          (void)

{
  TargetGrant *pTVar1;

  pTVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::TargetGrant*>,Aws::S3::Model::TargetGrant*>
                     ();
  return pTVar1;
}
