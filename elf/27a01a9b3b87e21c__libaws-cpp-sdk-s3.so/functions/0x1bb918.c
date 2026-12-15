// 功能：通过过程链接表转发对 std::uninitialized_copy 的调用。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
// 地址：0x1bb918
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ServerSideEncryptionRule *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
          (void)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
                     ();
  return pSVar1;
}
