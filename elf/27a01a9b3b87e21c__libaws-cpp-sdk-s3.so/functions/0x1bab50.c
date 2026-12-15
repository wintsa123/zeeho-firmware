// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::allocator<Aws::S3::Model::Transition>>
// 地址：0x1bab50
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Transition *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::allocator<Aws::S3::Model::Transition>>
          (Transition *param_1,Transition *param_2,Transition *param_3,allocator *param_4)

{
  Transition *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Transition*,Aws::S3::Model::Transition*,std::allocator<Aws::S3::Model::Transition>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
