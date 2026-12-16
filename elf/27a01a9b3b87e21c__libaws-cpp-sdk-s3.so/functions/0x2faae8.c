// 功能：实现 uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEnt…：复制、移动或整理数据；使用常量 0x002faafe。
// 名称：uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
// 地址：0x2faae8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002faafe */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetadataEntry*
   std::uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,
   Aws::S3::Model::MetadataEntry*>(std::move_iterator<Aws::S3::Model::MetadataEntry*>,
   std::move_iterator<Aws::S3::Model::MetadataEntry*>, Aws::S3::Model::MetadataEntry*) */

MetadataEntry *
std::
uninitialized_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  MetadataEntry *pMVar1;

  pMVar1 = __uninitialized_copy<false>::
           __uninit_copy<std::move_iterator<Aws::S3::Model::MetadataEntry*>,Aws::S3::Model::MetadataEntry*>
                     (param_1,param_2,param_3);
  return pMVar1;
}
