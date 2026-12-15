// 功能：通过过程链接表转发对 std::allocator_traits::construct 的调用。
// 名称：construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
// 地址：0x1c46f0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::allocator_traits<std::allocator<Aws::S3::Model::MetricsConfiguration>>::
     construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
               (allocator *param_1,MetricsConfiguration *param_2,MetricsConfiguration *param_3)

{
  construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
            (param_1,param_2,param_3);
  return;
}
