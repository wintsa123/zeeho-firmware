// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarke…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::DeleteMarkerEntry> >、std::allocator<Aws::S3::Model::DeleteMarkerEntry>>、std::move_iterator<Aws::S3::Model::Del…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
// 地址：0x2e8236
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e825a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::DeleteMarkerEntry*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>
   >(Aws::S3::Model::DeleteMarkerEntry*, Aws::S3::Model::DeleteMarkerEntry*,
   Aws::S3::Model::DeleteMarkerEntry*, std::allocator<Aws::S3::Model::DeleteMarkerEntry>&) */

DeleteMarkerEntry *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry*,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>
          (DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
          allocator *param_4)

{
  undefined4 uVar1;
  DeleteMarkerEntry *pDVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::DeleteMarkerEntry,std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::DeleteMarkerEntry,std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>>
                    (param_2);
  pDVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>,Aws::S3::Model::DeleteMarkerEntry*,Aws::S3::Model::DeleteMarkerEntry>
                     (uVar1,uVar1,param_3,param_4);
  return pDVar2;
}
