// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x1c6c4c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
     construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
               (allocator *param_1,RoutingRule *param_2,RoutingRule *param_3)

{
  construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>(param_1,param_2,param_3);
  return;
}
