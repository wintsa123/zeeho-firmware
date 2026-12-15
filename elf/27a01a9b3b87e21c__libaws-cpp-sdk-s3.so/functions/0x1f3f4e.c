// 功能：构造 InvalidObjectState 对象。
// 名称：InvalidObjectState
// 地址：0x1f3f4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::InvalidObjectState::InvalidObjectState(Aws::Utils::Xml::XmlNode const&) */

InvalidObjectState * __thiscall
Aws::S3::Model::InvalidObjectState::InvalidObjectState(InvalidObjectState *this,XmlNode *param_1)

{
  *(undefined4 *)this = 0;
  this[4] = (InvalidObjectState)0x0;
  *(undefined4 *)(this + 8) = 0;
  this[0xc] = (InvalidObjectState)0x0;
  operator=(this,param_1);
  return this;
}
