// 功能：实现 __relocate_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeleteMarkerEntry> >、std::allocator<Aws::S3::Model::DeleteMarkerEntry>>、__niter_base<Aws::S3::Model::DeleteMarke…
// 名称：__relocate_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
// 地址：0x2f9140
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeleteMarkerEntry* std::__relocate_a<Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >(Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>&) */

DeleteMarkerEntry *
std::
__relocate_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
          allocator *param_4)

{
  DeleteMarkerEntry *pDVar1;
  DeleteMarkerEntry *pDVar2;
  DeleteMarkerEntry *pDVar3;

  pDVar1 = __niter_base<Aws::S3::Model::DeleteMarkerEntry*>(param_1);
  pDVar2 = __niter_base<Aws::S3::Model::DeleteMarkerEntry*>(param_2);
  pDVar3 = __niter_base<Aws::S3::Model::DeleteMarkerEntry*>(param_3);
  pDVar1 = __relocate_a_1<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                     (pDVar1,pDVar2,pDVar3,param_4);
  return pDVar1;
}
