// 功能：通过过程链接表转发对 std::__uninitialized_move_if_noexcept_a 的调用。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
// 地址：0x1be468
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

QueueConfiguration *
std::
__uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
          (QueueConfiguration *param_1,QueueConfiguration *param_2,QueueConfiguration *param_3,
          allocator *param_4)

{
  QueueConfiguration *pQVar1;

  pQVar1 = __uninitialized_move_if_noexcept_a<Aws::S3::Model::QueueConfiguration*,Aws::S3::Model::QueueConfiguration*,std::allocator<Aws::S3::Model::QueueConfiguration>>
                     (param_1,param_2,param_3,param_4);
  return pQVar1;
}
