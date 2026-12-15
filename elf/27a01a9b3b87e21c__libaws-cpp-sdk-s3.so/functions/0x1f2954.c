// 功能：构造 IndexDocument 对象。
// 名称：IndexDocument
// 地址：0x1f2954
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::IndexDocument::IndexDocument(Aws::Utils::Xml::XmlNode const&) */

IndexDocument * __thiscall
Aws::S3::Model::IndexDocument::IndexDocument(IndexDocument *this,XmlNode *param_1)

{
  std::__cxx11::string::string((string *)this);
  this[0x18] = (IndexDocument)0x0;
  operator=(this,param_1);
  return this;
}
