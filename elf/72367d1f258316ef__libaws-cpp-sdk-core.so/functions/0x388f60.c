// 功能：从内存池分配 XMLElement 并调用 XMLNode::SetValue 设置元素名，返回新节点。
// 名称：NewElement
// 地址：0x388f60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::NewElement(char const*) */

XMLElement * __thiscall
Aws::External::tinyxml2::XMLDocument::NewElement(XMLDocument *this,char *param_1)

{
  XMLElement *this_00;

  this_00 = CreateUnlinkedNode<Aws::External::tinyxml2::XMLElement,60>
                      (this,(MemPoolT *)(this + 0x8c));
  XMLElement::SetName(this_00,param_1,false);
  return this_00;
}
