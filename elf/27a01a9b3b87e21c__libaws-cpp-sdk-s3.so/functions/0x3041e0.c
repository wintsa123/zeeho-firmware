// 功能：实现 __relocate_object_a<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry,std::allocator<Aw…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetadataEntry> >、std::allocator<Aws::S3::Model::MetadataEntry>>、move<Aws::S3::Model::MetadataEntry&>、construct<A…
// 名称：__relocate_object_a<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
// 地址：0x3041e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::MetadataEntry, Aws::S3::Model::MetadataEntry,
   std::allocator<Aws::S3::Model::MetadataEntry> >(Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*, std::allocator<Aws::S3::Model::MetadataEntry>&) */

void std::
     __relocate_object_a<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
               (MetadataEntry *param_1,MetadataEntry *param_2,allocator *param_3)

{
  type *ptVar1;
  MetadataEntry *pMVar2;

  ptVar1 = move<Aws::S3::Model::MetadataEntry&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
  construct<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry>
            (param_3,param_1,(MetadataEntry *)ptVar1);
  pMVar2 = __addressof<Aws::S3::Model::MetadataEntry>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::MetadataEntry>>::
  destroy<Aws::S3::Model::MetadataEntry>(param_3,pMVar2);
  return;
}
