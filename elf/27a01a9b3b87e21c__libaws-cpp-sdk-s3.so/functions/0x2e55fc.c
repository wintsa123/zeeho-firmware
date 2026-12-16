// 功能：allocator_traits：释放已分配的存储空间。
// 名称：deallocate
// 地址：0x2e55fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>
   >::deallocate(std::allocator<Aws::S3::Model::RoutingRule>&, Aws::S3::Model::RoutingRule*,
   unsigned int) */

void std::allocator_traits<std::allocator<Aws::S3::Model::RoutingRule>>::deallocate
               (allocator *param_1,RoutingRule *param_2,uint param_3)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::RoutingRule>::deallocate
            ((RoutingRule *)param_1,(uint)param_2);
  return;
}
