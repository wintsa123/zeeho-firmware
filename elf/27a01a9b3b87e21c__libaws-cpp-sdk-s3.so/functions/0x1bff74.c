// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x1bff74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::
construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
          (new_allocator<Aws::S3::Model::AnalyticsConfiguration> *this,
          AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2)

{
  construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
            (this,param_1,param_2);
  return;
}
