// 功能：构造 ReplicationRule 对象。
// 名称：ReplicationRule
// 地址：0x2182b6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ReplicationRule::ReplicationRule(Aws::Utils::Xml::XmlNode const&) */

ReplicationRule * __thiscall
Aws::S3::Model::ReplicationRule::ReplicationRule(ReplicationRule *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ReplicationRule)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (ReplicationRule)0x0;
  ReplicationRuleFilter::ReplicationRuleFilter((ReplicationRuleFilter *)(this + 0x24));
  this[0xac] = (ReplicationRule)0x0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb4] = (ReplicationRule)0x0;
  SourceSelectionCriteria::SourceSelectionCriteria((SourceSelectionCriteria *)(this + 0xb8));
  this[0xd0] = (ReplicationRule)0x0;
  ExistingObjectReplication::ExistingObjectReplication((ExistingObjectReplication *)(this + 0xd4));
  this[0xdc] = (ReplicationRule)0x0;
  Destination::Destination((Destination *)(this + 0xe0));
  this[0x17c] = (ReplicationRule)0x0;
  DeleteMarkerReplication::DeleteMarkerReplication((DeleteMarkerReplication *)(this + 0x180));
  this[0x188] = (ReplicationRule)0x0;
  operator=(this,param_1);
  return this;
}
