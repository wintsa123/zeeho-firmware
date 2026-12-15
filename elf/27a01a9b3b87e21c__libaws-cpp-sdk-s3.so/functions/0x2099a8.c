// 功能：构造 Progress 对象。
// 名称：Progress
// 地址：0x2099a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Progress::Progress(Aws::Utils::Xml::XmlNode const&) */

Progress * __thiscall Aws::S3::Model::Progress::Progress(Progress *this,XmlNode *param_1)

{
  *(undefined8 *)this = 0;
  this[8] = (Progress)0x0;
  *(undefined8 *)(this + 0x10) = 0;
  this[0x18] = (Progress)0x0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x28] = (Progress)0x0;
  operator=(this,param_1);
  return this;
}
