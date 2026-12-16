// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
// 地址：0x1b8d08
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ReplicationRule *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
          (ReplicationRule *param_1,ReplicationRule *param_2,ReplicationRule *param_3,
          allocator *param_4)

{
  ReplicationRule *pRVar1;

  pRVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::ReplicationRule*,Aws::S3::Model::ReplicationRule*,std::allocator<Aws::S3::Model::ReplicationRule>>
                     (param_1,param_2,param_3,param_4);
  return pRVar1;
}
