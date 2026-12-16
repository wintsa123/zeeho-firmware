// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
// 地址：0x2f509e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::construct<Aws::S3::Model::MetadataEntry,
   Aws::S3::Model::MetadataEntry>(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry&&)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::
construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
          (new_allocator<Aws::S3::Model::MetadataEntry> *this,MetadataEntry *param_1,
          MetadataEntry *param_2)

{
  MetadataEntry *pMVar1;
  MetadataEntry *this_00;

  pMVar1 = std::forward<Aws::S3::Model::MetadataEntry>((type *)param_2);
  this_00 = operator_new(0x38,param_1);
  Aws::S3::Model::MetadataEntry::MetadataEntry(this_00,pMVar1);
  return;
}
