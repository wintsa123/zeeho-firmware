// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
// 地址：0x1b6ce0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

OwnershipControlsRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
          (OwnershipControlsRule *param_1,OwnershipControlsRule *param_2,
          OwnershipControlsRule *param_3,allocator *param_4)

{
  OwnershipControlsRule *pOVar1;

  pOVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::OwnershipControlsRule*,Aws::S3::Model::OwnershipControlsRule*,std::allocator<Aws::S3::Model::OwnershipControlsRule>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
