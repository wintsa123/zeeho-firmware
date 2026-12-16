// 功能：构造 RoutingRule 对象。
// 名称：RoutingRule
// 地址：0x2f173a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::RoutingRule::RoutingRule(Aws::S3::Model::RoutingRule&&) */

RoutingRule * __thiscall
Aws::S3::Model::RoutingRule::RoutingRule(RoutingRule *this,RoutingRule *param_1)

{
  Condition::Condition((Condition *)this,(Condition *)param_1);
  this[0x38] = param_1[0x38];
  Redirect::Redirect((Redirect *)(this + 0x3c),(Redirect *)(param_1 + 0x3c));
  this[0xb4] = param_1[0xb4];
  return this;
}
