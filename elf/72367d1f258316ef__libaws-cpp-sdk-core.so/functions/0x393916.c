// 功能：无参 NextNode：取 NextSiblingElement(nullptr) 并包装为 XmlNode 返回。
// 名称：NextNode
// 地址：0x393916
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Xml::XmlNode::NextNode() const */

XmlNode * Aws::Utils::Xml::XmlNode::NextNode(void)

{
  XmlNode *in_r0;
  XMLNode *pXVar1;
  undefined4 *in_r1;

  pXVar1 = (XMLNode *)External::tinyxml2::XMLNode::NextSiblingElement((XMLNode *)*in_r1,(char *)0x0)
  ;
  XmlNode(in_r0,pXVar1,(XmlDocument *)in_r1[1]);
  return in_r0;
}
