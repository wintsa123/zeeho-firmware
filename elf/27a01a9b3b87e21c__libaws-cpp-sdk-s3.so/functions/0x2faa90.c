// 功能：实现 __relocate_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::MetadataEntry> >、std::allocator<Aws::S3::Model::MetadataEntry>>、__niter_base<Aws::S3::Model::MetadataEntry*>。
// 名称：__relocate_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
// 地址：0x2faa90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::MetadataEntry* std::__relocate_a<Aws::S3::Model::MetadataEntry*,
   Aws::S3::Model::MetadataEntry*, std::allocator<Aws::S3::Model::MetadataEntry>
   >(Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*, Aws::S3::Model::MetadataEntry*,
   std::allocator<Aws::S3::Model::MetadataEntry>&) */

MetadataEntry *
std::
__relocate_a<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
          (MetadataEntry *param_1,MetadataEntry *param_2,MetadataEntry *param_3,allocator *param_4)

{
  MetadataEntry *pMVar1;
  MetadataEntry *pMVar2;
  MetadataEntry *pMVar3;

  pMVar1 = __niter_base<Aws::S3::Model::MetadataEntry*>(param_1);
  pMVar2 = __niter_base<Aws::S3::Model::MetadataEntry*>(param_2);
  pMVar3 = __niter_base<Aws::S3::Model::MetadataEntry*>(param_3);
  pMVar1 = __relocate_a_1<Aws::S3::Model::MetadataEntry*,Aws::S3::Model::MetadataEntry*,std::allocator<Aws::S3::Model::MetadataEntry>>
                     (pMVar1,pMVar2,pMVar3,param_4);
  return pMVar1;
}
