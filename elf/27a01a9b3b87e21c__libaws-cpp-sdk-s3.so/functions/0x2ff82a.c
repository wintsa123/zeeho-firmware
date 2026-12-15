// 功能：实现 __relocate_a_1<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetadataEntry> >、std::allocator<Aws::S3::Model::MetadataEntry>>、__addressof<Aws::S3::Model::MetadataEntry>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
// 地址：0x2ff82a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetadataEntry* std::__relocate_a_1<Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*, std::allocator<Aws::S3::Model::MetadataEntry>
   >(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*,
   std::allocator<Aws::S3::Model::MetadataEntry>&) */

MetadataEntry *
std::
__relocate_a_1<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
          (MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,allocator *param_4)

{
  MetadataEntry *pMVar1;
  MetadataEntry *pMVar2;
  MetadataEntry *local_1c;
  MetadataEntry *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x38) {
    pMVar1 = __addressof<Aws::S3::Model::MetadataEntry>(local_14);
    pMVar2 = __addressof<Aws::S3::Model::MetadataEntry>(local_1c);
    __relocate_object_a<Aws::S3::Model::MetadataEntry,Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>
              (pMVar1,pMVar2,param_4);
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
