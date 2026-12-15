// 功能：析构 RoutingRule 对象。
// 名称：~RoutingRule
// 地址：0x2b424c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RoutingRule::~RoutingRule() */

RoutingRule * __thiscall Aws::S3::Model::RoutingRule::~RoutingRule(RoutingRule *this)

{
  Redirect::~Redirect((Redirect *)(this + 0x3c));
  Condition::~Condition((Condition *)this);
  return this;
}
