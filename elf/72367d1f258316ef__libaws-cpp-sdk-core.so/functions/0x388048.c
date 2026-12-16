// 功能：构造 XMLElement 对象。
// 名称：XMLElement
// 地址：0x388048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLElement::XMLElement(Aws::External::tinyxml2::XMLDocument*) */

XMLElement * __thiscall
Aws::External::tinyxml2::XMLElement::XMLElement(XMLElement *this,XMLDocument *param_1)

{
  XMLNode::XMLNode((XMLNode *)this,param_1);
  *(undefined ***)this = &PTR_ToElement_0065e830;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  return this;
}
