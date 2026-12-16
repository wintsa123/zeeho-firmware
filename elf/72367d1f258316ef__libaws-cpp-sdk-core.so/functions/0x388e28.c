// 功能：析构 XMLDocument 对象。
// 名称：~XMLDocument
// 地址：0x388e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::~XMLDocument() */

XMLDocument * __thiscall Aws::External::tinyxml2::XMLDocument::~XMLDocument(XMLDocument *this)

{
  ~XMLDocument(this);
  operator_delete(this);
  return this;
}
