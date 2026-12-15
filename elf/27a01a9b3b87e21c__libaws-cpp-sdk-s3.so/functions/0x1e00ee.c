// 功能：构造 Error 对象。
// 名称：Error
// 地址：0x1e00ee
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::Error::Error(Aws::Utils::Xml::XmlNode const&) */

Error * __thiscall Aws::S3::Model::Error::Error(Error *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (Error)0x0;
  std::__cxx11::string::string((string *)(this + 0x1c));
  this[0x34] = (Error)0x0;
  std::__cxx11::string::string((string *)(this + 0x38));
  this[0x50] = (Error)0x0;
  std::__cxx11::string::string((string *)(this + 0x54));
  this[0x6c] = (Error)0x0;
  operator=(this,param_1);
  return this;
}
