// 功能：构造 AnalyticsExportDestination 对象。
// 名称：AnalyticsExportDestination
// 地址：0x1cc044
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination() */

AnalyticsExportDestination * __thiscall
Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination
          (AnalyticsExportDestination *this)

{
  AnalyticsS3BucketDestination::AnalyticsS3BucketDestination((AnalyticsS3BucketDestination *)this);
  this[0x5c] = (AnalyticsExportDestination)0x0;
  return this;
}
