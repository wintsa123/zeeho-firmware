// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
// 地址：0x2e6d14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>
   >::construct<Aws::S3::Model::MetricsConfiguration,
   Aws::S3::Model::MetricsConfiguration>(std::allocator<Aws::S3::Model::MetricsConfiguration>&,
   Aws::S3::Model::MetricsConfiguration*, Aws::S3::Model::MetricsConfiguration&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
     construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
               (allocator *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3)

{
  MetricsConfiguration *pMVar1;

  pMVar1 = forward<Aws::S3::Model::MetricsConfiguration>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::MetricsConfiguration>::
  construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
            ((new_allocator<Aws::S3::Model::MetricsConfiguration> *)param_1,param_2,pMVar1);
  return;
}
