// 功能：构造 Tag 对象。
// 名称：Tag
// 地址：0x221a7e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Tag::Tag(Aws::Utils::Xml::XmlNode const&) */

Tag * __thiscall Aws::S3::Model::Tag::Tag(Tag *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Tag)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Tag)0x0;
  operator=(this,param_1);
  return this;
}
