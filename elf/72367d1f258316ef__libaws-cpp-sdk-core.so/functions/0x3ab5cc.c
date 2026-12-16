// 功能：构造 XMLText 对象。
// 名称：XMLText
// 地址：0x3ab5cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLText::XMLText(Aws::External::tinyxml2::XMLDocument*) */

XMLText * __thiscall Aws::External::tinyxml2::XMLText::XMLText(XMLText *this,XMLDocument *param_1)

{
  XMLNode::XMLNode((XMLNode *)this,param_1);
  *(undefined ***)this = &PTR_ToElement_0065e970;
  this[0x34] = (XMLText)0x0;
  return this;
}
