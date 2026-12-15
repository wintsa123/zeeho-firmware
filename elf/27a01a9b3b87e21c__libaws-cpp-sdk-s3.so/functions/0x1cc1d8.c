// 功能：构造 AnalyticsFilter 对象。
// 名称：AnalyticsFilter
// 地址：0x1cc1d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::AnalyticsFilter::AnalyticsFilter(Aws::Utils::Xml::XmlNode const&) */

AnalyticsFilter * __thiscall
Aws::S3::Model::AnalyticsFilter::AnalyticsFilter(AnalyticsFilter *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (AnalyticsFilter)0x0;
  Tag::Tag((Tag *)(this + 0x1c));
  this[0x54] = (AnalyticsFilter)0x0;
  AnalyticsAndOperator::AnalyticsAndOperator((AnalyticsAndOperator *)(this + 0x58));
  this[0x84] = (AnalyticsFilter)0x0;
  operator=(this,param_1);
  return this;
}
