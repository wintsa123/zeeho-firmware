// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x2e57e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>
   >::construct<Aws::S3::Model::RoutingRule,
   Aws::S3::Model::RoutingRule>(std::allocator<Aws::S3::Model::RoutingRule>&,
   Aws::S3::Model::RoutingRule*, Aws::S3::Model::RoutingRule&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::
     construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
               (allocator *param_1,RoutingRule *param_2,RoutingRule *param_3)

{
  RoutingRule *pRVar1;

  pRVar1 = forward<Aws::S3::Model::RoutingRule>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::
  construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
            ((new_allocator<Aws::S3::Model::RoutingRule> *)param_1,param_2,pRVar1);
  return;
}
