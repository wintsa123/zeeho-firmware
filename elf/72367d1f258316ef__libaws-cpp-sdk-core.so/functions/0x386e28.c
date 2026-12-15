// 功能：XMLDocument::Accept 调用 Visitor 的文档访问虚方法，若返回真则沿 FirstChild/NextSibling 遍历所有子节点并逐个调用 Accept，最后调用 Visitor 的结束访问方法并返回其结果。
// 名称：Accept
// 地址：0x386e28
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::Accept(Aws::External::tinyxml2::XMLVisitor*) const */

undefined4 __thiscall
Aws::External::tinyxml2::XMLDocument::Accept(XMLDocument *this,XMLVisitor *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  XMLNode *local_c;

  iVar2 = (**(code **)(*(int *)param_1 + 8))(param_1,this);
  if (iVar2 != 0) {
    local_c = (XMLNode *)XMLNode::FirstChild((XMLNode *)this);
    while ((local_c != (XMLNode *)0x0 &&
           (cVar1 = (**(code **)(*(int *)local_c + 0x38))(local_c,param_1), cVar1 == '\x01'))) {
      local_c = (XMLNode *)XMLNode::NextSibling(local_c);
    }
  }
  uVar3 = (**(code **)(*(int *)param_1 + 0xc))(param_1,this);
  return uVar3;
}
