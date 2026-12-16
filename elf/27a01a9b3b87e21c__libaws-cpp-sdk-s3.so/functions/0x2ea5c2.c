// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::CompletedPart> >、std::allocator<Aws::S3::Model::CompletedPart>>、std::move_iterator<Aws::S3::Model::CompletedPa…
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
// 地址：0x2ea5c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002ea5e6 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CompletedPart*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,
   Aws::S3::Model::CompletedPart*, std::allocator<Aws::S3::Model::CompletedPart>
   >(Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*, Aws::S3::Model::CompletedPart*,
   std::allocator<Aws::S3::Model::CompletedPart>&) */

CompletedPart *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart*,std::allocator<Aws::S3::Model::CompletedPart>>
          (CompletedPart *param_1,CompletedPart *param_2,CompletedPart *param_3,allocator *param_4)

{
  undefined4 uVar1;
  CompletedPart *pCVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,std::move_iterator<Aws::S3::Model::CompletedPart*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,std::move_iterator<Aws::S3::Model::CompletedPart*>>
                    (param_2);
  pCVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CompletedPart*>,Aws::S3::Model::CompletedPart*,Aws::S3::Model::CompletedPart>
                     (uVar1,uVar1,param_3,param_4);
  return pCVar2;
}
