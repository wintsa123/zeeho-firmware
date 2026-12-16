// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetadataEntry>>。
// 名称：_S_do_relocate
// 地址：0x2f4fdc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::MetadataEntry, std::allocator<Aws::S3::Model::MetadataEntry>
   >::_S_do_relocate(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*, std::allocator<Aws::S3::Model::MetadataEntry>&,
   std::integral_constant<bool, true>) */

MetadataEntry *
std::vector<Aws::S3::Model::MetadataEntry,std::allocator<Aws::S3::Model::MetadataEntry>>::
_S_do_relocate(MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,
              allocator *param_4)

{
  MetadataEntry *pMVar1;

  pMVar1 = __relocate_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
                     (param_1,param_2,param_3,param_4);
  return pMVar1;
}
