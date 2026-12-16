// 功能：构造 Transition 对象。
// 名称：Transition
// 地址：0x2233b2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Transition::Transition(Aws::Utils::Xml::XmlNode const&) */

Transition * __thiscall Aws::S3::Model::Transition::Transition(Transition *this,XmlNode *param_1)

{
  Aws::Utils::DateTime::DateTime((DateTime *)this);
  this[0x10] = (Transition)0x0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (Transition)0x0;
  *(undefined4 *)(this + 0x1c) = 0;
  this[0x20] = (Transition)0x0;
  operator=(this,param_1);
  return this;
}
