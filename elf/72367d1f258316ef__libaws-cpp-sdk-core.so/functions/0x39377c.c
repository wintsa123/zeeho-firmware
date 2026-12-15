// 功能：构造 XmlNode 对象。
// 名称：XmlNode
// 地址：0x39377c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::XmlNode(Aws::Utils::Xml::XmlNode const&) */

XmlNode * __thiscall Aws::Utils::Xml::XmlNode::XmlNode(XmlNode *this,XmlNode *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  *(undefined4 *)(this + 4) = *(undefined4 *)(param_1 + 4);
  return this;
}
