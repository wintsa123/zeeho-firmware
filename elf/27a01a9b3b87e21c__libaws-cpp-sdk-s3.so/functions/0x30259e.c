// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
// 地址：0x30259e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::AnalyticsConfiguration,
   Aws::S3::Model::AnalyticsConfiguration>(Aws::S3::Model::AnalyticsConfiguration*,
   Aws::S3::Model::AnalyticsConfiguration&&) */

void std::_Construct<Aws::S3::Model::AnalyticsConfiguration,Aws::S3::Model::AnalyticsConfiguration>
               (AnalyticsConfiguration *param_1,AnalyticsConfiguration *param_2)

{
  AnalyticsConfiguration *pAVar1;
  AnalyticsConfiguration *this;

  pAVar1 = forward<Aws::S3::Model::AnalyticsConfiguration>((type *)param_2);
  this = operator_new(0x11c,param_1);
  Aws::S3::Model::AnalyticsConfiguration::AnalyticsConfiguration(this,pAVar1);
  return;
}
