// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::Checksu…：复制、移动或整理数据；使用常量 0x002f8f38。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
// 地址：0x2f8f22
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002f8f38 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ChecksumAlgorithm*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   Aws::S3::Model::ChecksumAlgorithm*>(std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,
   std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>, Aws::S3::Model::ChecksumAlgorithm*) */

ChecksumAlgorithm *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  ChecksumAlgorithm *pCVar1;

  pCVar1 = __uninitialized_copy<true>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::ChecksumAlgorithm*>,Aws::S3::Model::ChecksumAlgorithm*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
