// 功能：解除节点的父子链接并从文档标记中移除，随后按节点类型调用对应析构释放内存。
// 名称：DeleteNode
// 地址：0x38907a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLDocument::DeleteNode(Aws::External::tinyxml2::XMLNode*) */

void __thiscall Aws::External::tinyxml2::XMLDocument::DeleteNode(XMLDocument *this,XMLNode *param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    (**(code **)(**(int **)(param_1 + 0x30) + 0x14))(*(undefined4 *)(param_1 + 0x30));
    XMLNode::DeleteNode(param_1);
  }
  else {
    XMLNode::DeleteChild(*(XMLNode **)(param_1 + 8),param_1);
  }
  return;
}
