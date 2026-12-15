// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
// 地址：0x304272
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::MetadataEntry,
   Aws::S3::Model::MetadataEntry>(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry&&)
    */

void std::_Construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
               (MetadataEntry *param_1,MetadataEntry *param_2)

{
  MetadataEntry *pMVar1;
  MetadataEntry *this;

  pMVar1 = forward<Aws::S3::Model::MetadataEntry>((type *)param_2);
  this = operator_new(0x38,param_1);
  Aws::S3::Model::MetadataEntry::MetadataEntry(this,pMVar1);
  return;
}
