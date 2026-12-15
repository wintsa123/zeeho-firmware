// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2f1c2a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::destroy<Aws::S3::Model::AnalyticsConfiguration>(Aws::S3::Model::AnalyticsConfiguration*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::
destroy<Aws::S3::Model::AnalyticsConfiguration>
          (new_allocator<Aws::S3::Model::AnalyticsConfiguration> *this,
          AnalyticsConfiguration *param_1)

{
  Aws::S3::Model::AnalyticsConfiguration::~AnalyticsConfiguration(param_1);
  return;
}
