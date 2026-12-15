// 功能：构造 MetricsFilter 对象。
// 名称：MetricsFilter
// 地址：0x201fe4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::MetricsFilter::MetricsFilter() */

MetricsFilter * __thiscall Aws::S3::Model::MetricsFilter::MetricsFilter(MetricsFilter *this)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (MetricsFilter)0x0;
  Tag::Tag((Tag *)(this + 0x1c));
  this[0x54] = (MetricsFilter)0x0;
  std::__cxx11::string::string((string *)(this + 0x58));
  this[0x70] = (MetricsFilter)0x0;
  MetricsAndOperator::MetricsAndOperator((MetricsAndOperator *)(this + 0x74));
  this[0xbc] = (MetricsFilter)0x0;
  return this;
}
