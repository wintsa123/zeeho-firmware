// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Mod…：复制、移动或整理数据；使用常量 0x002efbac。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
// 地址：0x2efb98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002efbac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ServerSideEncryptionRule*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*,
   Aws::S3::Model::ServerSideEncryptionRule>(std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,
   Aws::S3::Model::ServerSideEncryptionRule*,
   std::allocator<Aws::S3::Model::ServerSideEncryptionRule>&) */

ServerSideEncryptionRule *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*,Aws::S3::Model::ServerSideEncryptionRule>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ServerSideEncryptionRule *pSVar1;

  pSVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>,Aws::S3::Model::ServerSideEncryptionRule*>
                     (param_1,param_2,param_3);
  return pSVar1;
}
