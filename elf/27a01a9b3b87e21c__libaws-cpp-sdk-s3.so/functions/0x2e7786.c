// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix*,st…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::CommonPrefix> >、std::allocator<Aws::S3::Model::CommonPrefix>>、std::move_iterator<Aws::S3::Model::CommonPrefix*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix*,std::allocator<Aws::S3::Model::CommonPrefix>>
// 地址：0x2e7786
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e77aa */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::CommonPrefix*
   std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::CommonPrefix*,
   Aws::S3::Model::CommonPrefix*, std::allocator<Aws::S3::Model::CommonPrefix>
   >(Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix*, Aws::S3::Model::CommonPrefix*,
   std::allocator<Aws::S3::Model::CommonPrefix>&) */

CommonPrefix *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix*,std::allocator<Aws::S3::Model::CommonPrefix>>
          (CommonPrefix *param_1,CommonPrefix *param_2,CommonPrefix *param_3,allocator *param_4)

{
  undefined4 uVar1;
  CommonPrefix *pCVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::CommonPrefix,std::move_iterator<Aws::S3::Model::CommonPrefix*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::CommonPrefix,std::move_iterator<Aws::S3::Model::CommonPrefix*>>
                    (param_2);
  pCVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::CommonPrefix*>,Aws::S3::Model::CommonPrefix*,Aws::S3::Model::CommonPrefix>
                     (uVar1,uVar1,param_3,param_4);
  return pCVar2;
}
