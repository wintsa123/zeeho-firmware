// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
// 地址：0x1bcdd0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::ReplicationRule>>::
     construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
               (allocator *param_1,ReplicationRule *param_2,ReplicationRule *param_3)

{
  construct<Aws::S3::Model::ReplicationRule,Aws::S3::Model::ReplicationRule>
            (param_1,param_2,param_3);
  return;
}
