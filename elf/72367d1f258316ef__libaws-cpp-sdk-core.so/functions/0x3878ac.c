// 功能：析构 XMLComment 对象。
// 名称：~XMLComment
// 地址：0x3878ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLComment::~XMLComment() */

XMLComment * __thiscall Aws::External::tinyxml2::XMLComment::~XMLComment(XMLComment *this)

{
  *(undefined ***)this = &PTR_ToElement_0065e920;
  XMLNode::~XMLNode((XMLNode *)this);
  return this;
}
