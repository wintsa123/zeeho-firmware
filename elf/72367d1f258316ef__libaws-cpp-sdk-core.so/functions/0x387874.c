// 功能：构造 XMLComment 对象。
// 名称：XMLComment
// 地址：0x387874
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLComment::XMLComment(Aws::External::tinyxml2::XMLDocument*) */

XMLComment * __thiscall
Aws::External::tinyxml2::XMLComment::XMLComment(XMLComment *this,XMLDocument *param_1)

{
  XMLNode::XMLNode((XMLNode *)this,param_1);
  *(undefined ***)this = &PTR_ToElement_0065e920;
  return this;
}
