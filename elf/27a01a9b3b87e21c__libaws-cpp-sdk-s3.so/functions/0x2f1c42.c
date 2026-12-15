// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x2f1c42
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::construct<Aws::S3::Model::AnalyticsConfiguration,
   Aws::S3::Model::AnalyticsConfiguration>(Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration&&) */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::Model::AnalyticsConfiguration>::
construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
          (new_allocator<Aws::S3::Model::AnalyticsConfiguration> *this,
          AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2)

{
  AnalyticsConfiguration *pAVar1;
  AnalyticsConfiguration *this_00;

  pAVar1 = std::forward<Aws::S3::Model::AnalyticsConfiguration>((type *)param_2);
  this_00 = operator_new(0x11c,param_1);
  Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration(this_00,pAVar1);
  return;
}
