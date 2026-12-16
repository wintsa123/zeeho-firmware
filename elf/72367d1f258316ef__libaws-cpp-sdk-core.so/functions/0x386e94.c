// 功能：构造 XMLNode 对象。
// 名称：XMLNode
// 地址：0x386e94
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::XMLNode(Aws::External::tinyxml2::XMLDocument*) */

XMLNode * __thiscall Aws::External::tinyxml2::XMLNode::XMLNode(XMLNode *this,XMLDocument *param_1)

{
  *(undefined ***)this = &PTR_ToElement_0065e9c0;
  *(XMLDocument **)(this + 4) = param_1;
  *(undefined4 *)(this + 8) = 0;
  StrPair::StrPair((StrPair *)(this + 0xc));
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  return this;
}
