// 功能：分配 XMLDeclaration 节点并设置声明文本，返回新节点。
// 名称：NewDeclaration
// 地址：0x388fec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::NewDeclaration(char const*) */

XMLDeclaration * __thiscall
Aws::External::tinyxml2::XMLDocument::NewDeclaration(XMLDocument *this,char *param_1)

{
  XMLDeclaration *this_00;

  this_00 = CreateUnlinkedNode<Aws::External::tinyxml2::XMLDeclaration,52>
                      (this,(MemPoolT *)(this + 0x170));
  if (param_1 == (char *)0x0) {
    param_1 = "xml version=\"1.0\" encoding=\"UTF-8\"";
  }
  XMLNode::SetValue((XMLNode *)this_00,param_1,false);
  return this_00;
}
