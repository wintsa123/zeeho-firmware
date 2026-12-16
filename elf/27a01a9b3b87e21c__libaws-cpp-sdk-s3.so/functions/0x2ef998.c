// 功能：实现 __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*,Aw…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>。
// 名称：__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>
// 地址：0x2ef998
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ef9ac */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CORSRule*
   std::__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CORSRule*>,
   Aws::S3::Model::CORSRule*,
   Aws::S3::Model::CORSRule>(std::move_iterator<Aws::S3::Model::CORSRule*>,
   std::move_iterator<Aws::S3::Model::CORSRule*>, Aws::S3::Model::CORSRule*,
   std::allocator<Aws::S3::Model::CORSRule>&) */

CORSRule *
std::
__uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*,Aws::S3::Model::CORSRule>
          (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  CORSRule *pCVar1;

  pCVar1 = uninitialized_copy<std::move_iterator<Aws::S3::Model::CORSRule*>,Aws::S3::Model::CORSRule*>
                     (param_1,param_2,param_3);
  return pCVar1;
}
