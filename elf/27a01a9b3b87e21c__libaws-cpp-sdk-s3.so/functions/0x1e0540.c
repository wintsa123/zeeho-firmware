// 功能：构造 ErrorDocument 对象。
// 名称：ErrorDocument
// 地址：0x1e0540
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ErrorDocument::ErrorDocument(Aws::Utils::Xml::XmlNode const&) */

ErrorDocument * __thiscall
Aws::S3::Model::ErrorDocument::ErrorDocument(ErrorDocument *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (ErrorDocument)0x0;
  operator=(this,param_1);
  return this;
}
