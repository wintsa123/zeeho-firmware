// 功能：构造 TargetObjectKeyFormat 对象。
// 名称：TargetObjectKeyFormat
// 地址：0x222330
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::TargetObjectKeyFormat::TargetObjectKeyFormat(Aws::Utils::Xml::XmlNode const&) */

TargetObjectKeyFormat * __thiscall
Aws::S3::Model::TargetObjectKeyFormat::TargetObjectKeyFormat
          (TargetObjectKeyFormat *this,XmlNode *param_1)

{
  SimplePrefix::SimplePrefix((SimplePrefix *)this);
  this[1] = (TargetObjectKeyFormat)0x0;
  PartitionedPrefix::PartitionedPrefix((PartitionedPrefix *)(this + 4));
  this[0xc] = (TargetObjectKeyFormat)0x0;
  operator=(this,param_1);
  return this;
}
