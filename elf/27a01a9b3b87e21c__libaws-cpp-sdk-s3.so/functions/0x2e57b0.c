// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::RoutingRule>
// 地址：0x2e57b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>
   >::destroy<Aws::S3::Model::RoutingRule>(std::allocator<Aws::S3::Model::RoutingRule>&,
   Aws::S3::Model::RoutingRule*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
     destroy<Aws::S3::Model::RoutingRule>(allocator *param_1,RoutingRule *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::destroy<Aws::S3::Model::RoutingRule>
            ((new_allocator<Aws::S3::Model::RoutingRule> *)param_1,param_2);
  return;
}
