// 功能：allocator_traits：销毁指定对象。
// 名称：destroy<Aws::S3::Model::MetricsConfiguration>
// 地址：0x2e6ce4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>
   >::destroy<Aws::S3::Model::MetricsConfiguration>(std::allocator<Aws::S3::Model::MetricsConfiguration>&,
   Aws::S3::Model::MetricsConfiguration*) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
     destroy<Aws::S3::Model::MetricsConfiguration>(allocator *param_1,MetricsConfiguration *param_2)

{
  __gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::
  destroy<Aws::S3::Model::MetricsConfiguration>
            ((new_allocator<Aws::S3::Model::MetricsConfiguration> *)param_1,param_2);
  return;
}
