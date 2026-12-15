// 功能：构造 RoutingRule 对象。
// 名称：RoutingRule
// 地址：0x21b4b0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RoutingRule::RoutingRule(Aws::Utils::Xml::XmlNode const&) */

RoutingRule * __thiscall
Aws::S3::Model::RoutingRule::RoutingRule(RoutingRule *this,XmlNode *param_1)

{
  Condition::Condition((Condition *)this);
  this[0x38] = (RoutingRule)0x0;
  Redirect::Redirect((Redirect *)(this + 0x3c));
  this[0xb4] = (RoutingRule)0x0;
  operator=(this,param_1);
  return this;
}
