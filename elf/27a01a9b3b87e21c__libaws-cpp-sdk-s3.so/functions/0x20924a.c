// 功能：构造 PartitionedPrefix 对象。
// 名称：PartitionedPrefix
// 地址：0x20924a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::PartitionedPrefix::PartitionedPrefix(Aws::Utils::Xml::XmlNode const&) */

PartitionedPrefix * __thiscall
Aws::S3::Model::PartitionedPrefix::PartitionedPrefix(PartitionedPrefix *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (PartitionedPrefix)0x0;
  operator=(this,param_1);
  return this;
}
