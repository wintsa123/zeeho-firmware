// 功能：析构 ReplicationRuleFilter 对象。
// 名称：~ReplicationRuleFilter
// 地址：0x2b6204
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRuleFilter::~ReplicationRuleFilter() */

ReplicationRuleFilter * __thiscall
Aws::S3::Model::ReplicationRuleFilter::~ReplicationRuleFilter(ReplicationRuleFilter *this)

{
  ReplicationRuleAndOperator::~ReplicationRuleAndOperator
            ((ReplicationRuleAndOperator *)(this + 0x58));
  Tag::~Tag((Tag *)(this + 0x1c));
  std::__cxx11::string::~string((string *)this);
  return this;
}
