// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
// 地址：0x1b33c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

Tiering * std::
          __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                    (Tiering *param_1,Tiering *param_2,Tiering *param_3,allocator *param_4)

{
  Tiering *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
