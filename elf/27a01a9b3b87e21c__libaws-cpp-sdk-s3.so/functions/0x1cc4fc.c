// 功能：构造 AnalyticsS3BucketDestination 对象。
// 名称：AnalyticsS3BucketDestination
// 地址：0x1cc4fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsS3BucketDestination::AnalyticsS3BucketDestination(Aws::Utils::Xml::XmlNode
   const&) */

AnalyticsS3BucketDestination * __thiscall
Aws::S3::Model::AnalyticsS3BucketDestination::AnalyticsS3BucketDestination
          (AnalyticsS3BucketDestination *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (AnalyticsS3BucketDestination)0x0;
  std::__cxx11::string::string((string *)(this + 8));
  this[0x20] = (AnalyticsS3BucketDestination)0x0;
  std::__cxx11::string::string((string *)(this + 0x24));
  this[0x3c] = (AnalyticsS3BucketDestination)0x0;
  std::__cxx11::string::string((string *)(this + 0x40));
  this[0x58] = (AnalyticsS3BucketDestination)0x0;
  operator=(this,param_1);
  return this;
}
