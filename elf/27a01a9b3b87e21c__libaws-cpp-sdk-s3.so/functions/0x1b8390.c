// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
// 地址：0x1b8390
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

TopicConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
          (TopicConfiguration *param_1,TopicConfiguration *param_2,TopicConfiguration *param_3,
          allocator *param_4)

{
  TopicConfiguration *pTVar1;

  pTVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::TopicConfiguration*,Aws::S3::Model::TopicConfiguration*,std::allocator<Aws::S3::Model::TopicConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
