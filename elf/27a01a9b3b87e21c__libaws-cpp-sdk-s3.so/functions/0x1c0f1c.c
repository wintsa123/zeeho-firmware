// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
// 地址：0x1c0f1c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::
construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>
          (new_allocator<Aws::S3::Model::RoutingRule> *this,RoutingRule *param_1,
          RoutingRule *param_2)

{
  construct<Aws::S3::Model::RoutingRule,Aws::S3::Model::RoutingRule>(this,param_1,param_2);
  return;
}
