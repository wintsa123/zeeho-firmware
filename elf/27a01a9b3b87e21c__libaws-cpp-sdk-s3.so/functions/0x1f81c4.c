// 功能：构造 LifecycleRuleFilter 对象。
// 名称：LifecycleRuleFilter
// 地址：0x1f81c4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::LifecycleRuleFilter::LifecycleRuleFilter(Aws::Utils::Xml::XmlNode const&) */

LifecycleRuleFilter * __thiscall
Aws::S3::Model::LifecycleRuleFilter::LifecycleRuleFilter(LifecycleRuleFilter *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (LifecycleRuleFilter)0x0;
  Tag::Tag((Tag *)(this + 0x1c));
  this[0x54] = (LifecycleRuleFilter)0x0;
  *(undefined8 *)(this + 0x58) = 0;
  this[0x60] = (LifecycleRuleFilter)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  this[0x70] = (LifecycleRuleFilter)0x0;
  LifecycleRuleAndOperator::LifecycleRuleAndOperator((LifecycleRuleAndOperator *)(this + 0x78));
  this[200] = (LifecycleRuleFilter)0x0;
  operator=(this,param_1);
  return this;
}
