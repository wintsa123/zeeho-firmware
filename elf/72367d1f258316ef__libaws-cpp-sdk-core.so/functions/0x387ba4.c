// 功能：析构 XMLUnknown 对象。
// 名称：~XMLUnknown
// 地址：0x387ba4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLUnknown::~XMLUnknown() */

XMLUnknown * __thiscall Aws::External::tinyxml2::XMLUnknown::~XMLUnknown(XMLUnknown *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e880;
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
