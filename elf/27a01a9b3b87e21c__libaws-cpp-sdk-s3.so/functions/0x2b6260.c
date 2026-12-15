// 功能：析构 ReplicationRule 对象。
// 名称：~ReplicationRule
// 地址：0x2b6260
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule::~ReplicationRule() */

ReplicationRule * __thiscall
Aws::S3::Model::ReplicationRule::~ReplicationRule(ReplicationRule *this)

{
  Destination::~Destination((Destination *)(this + 0xe0));
  ReplicationRuleFilter::~ReplicationRuleFilter((ReplicationRuleFilter *)(this + 0x24));
  std::__cxx11::string::~string((string *)this);
  return this;
}
