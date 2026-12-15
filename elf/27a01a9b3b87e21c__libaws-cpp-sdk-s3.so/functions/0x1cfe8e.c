// 功能：构造 Checksum 对象。
// 名称：Checksum
// 地址：0x1cfe8e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Checksum::Checksum(Aws::Utils::Xml::XmlNode const&) */

Checksum * __thiscall Aws::S3::Model::Checksum::Checksum(Checksum *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Checksum)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Checksum)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (Checksum)0x0;
  std::__cxx11::string::string((string *)(this + 0x54));
  this[0x6c] = (Checksum)0x0;
  operator=(this,param_1);
  return this;
}
