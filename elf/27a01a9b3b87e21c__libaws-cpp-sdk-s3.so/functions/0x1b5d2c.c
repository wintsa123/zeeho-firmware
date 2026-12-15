// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
// 地址：0x1b5d2c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

DeleteMarkerEntry *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
          allocator *param_4)

{
  DeleteMarkerEntry *pDVar1;

  pDVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
                     (param_1,param_2,param_3,param_4);
  return pDVar1;
}
