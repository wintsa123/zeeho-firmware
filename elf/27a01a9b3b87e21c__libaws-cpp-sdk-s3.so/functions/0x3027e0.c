// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
// 地址：0x3027e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<Aws::S3::Model::MetricsConfiguration,
   Aws::S3::Model::MetricsConfiguration>(Aws::S3::Model::MetricsConfiguration*,
   Aws::S3::Model::MetricsConfiguration&&) */

void std::_Construct<Aws::S3::Model::MetricsConfiguration,Aws::S3::Model::MetricsConfiguration>
               (MetricsConfiguration *param_1,MetricsConfiguration *param_2)

{
  MetricsConfiguration *pMVar1;
  MetricsConfiguration *this;

  pMVar1 = forward<Aws::S3::Model::MetricsConfiguration>((type *)param_2);
  this = operator_new(0xe0,param_1);
  Aws::S3::Model::MetricsConfiguration::MetricsConfiguration(this,pMVar1);
  return;
}
