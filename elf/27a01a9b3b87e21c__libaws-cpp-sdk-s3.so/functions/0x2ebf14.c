// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
// 地址：0x2ebf14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>
   >::construct<Aws::S3::Model::MetadataEntry,
   Aws::S3::Model::MetadataEntry>(std::allocator<Aws::S3::Model::MetadataEntry>&,
   Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
     construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
               (allocator *param_1,MetadataEntry *param_2,MetadataEntry *param_3)

{
  MetadataEntry *pMVar1;

  pMVar1 = forward<Aws::S3::Model::MetadataEntry>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::MetadataEntry>::
  construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
            ((new_allocator<Aws::S3::Model::MetadataEntry> *)param_1,param_2,pMVar1);
  return;
}
