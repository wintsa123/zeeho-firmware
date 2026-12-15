// 功能：构造 Metrics 对象。
// 名称：Metrics
// 地址：0x2016fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Metrics::Metrics(Aws::Utils::Xml::XmlNode const&) */

Metrics * __thiscall Aws::S3::Model::Metrics::Metrics(Metrics *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (Metrics)0x0;
  ReplicationTimeValue::ReplicationTimeValue((ReplicationTimeValue *)(this + 8));
  this[0x10] = (Metrics)0x0;
  operator=(this,param_1);
  return this;
}
