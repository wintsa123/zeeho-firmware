// 功能：构造 ScanRange 对象。
// 名称：ScanRange
// 地址：0x21cdc0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ScanRange::ScanRange(Aws::Utils::Xml::XmlNode const&) */

ScanRange * __thiscall Aws::S3::Model::ScanRange::ScanRange(ScanRange *this,XmlNode *param_1)

{
  *(undefined8 *)this = 0;
  this[8] = (ScanRange)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (ScanRange)0x0;
  operator=(this,param_1);
  return this;
}
