// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeleteMarkerEntry>>。
// 名称：_S_do_relocate
// 地址：0x2f2a0c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::DeleteMarkerEntry, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >::_S_do_relocate(Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>&,
   std::integral_constant<bool, true>) */

DeleteMarkerEntry *
std::vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
_S_do_relocate(DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
              allocator *param_4)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = __relocate_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
