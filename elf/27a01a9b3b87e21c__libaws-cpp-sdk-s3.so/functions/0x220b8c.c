// 功能：构造 Stats 对象。
// 名称：Stats
// 地址：0x220b8c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Stats::Stats(Aws::Utils::Xml::XmlNode const&) */

Stats * __thiscall Aws::S3::Model::Stats::Stats(Stats *this,XmlNode *param_1)

{
  *(undefined8 *)this = 0;
  this[8] = (Stats)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (Stats)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x28] = (Stats)0x0;
  operator=(this,param_1);
  return this;
}
