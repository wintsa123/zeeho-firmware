// 功能：构造 AnalyticsExportDestination 对象。
// 名称：AnalyticsExportDestination
// 地址：0x1cc066
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination(Aws::Utils::Xml::XmlNode
   const&) */

AnalyticsExportDestination * __thiscall
Aws::S3::Model::AnalyticsExportDestination::AnalyticsExportDestination
          (AnalyticsExportDestination *this,XmlNode *param_1)

{
  AnalyticsS3BucketDestination::AnalyticsS3BucketDestination((AnalyticsS3BucketDestination *)this);
  this[0x5c] = (AnalyticsExportDestination)0x0;
  operator=(this,param_1);
  return this;
}
