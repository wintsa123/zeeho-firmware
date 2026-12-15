// 功能：XMLNode 的 DeleteChildren 实现：删除当前 XML 节点的全部子节点并释放它们。
// 名称：DeleteChildren
// 地址：0x38703c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::External::tinyxml2::XMLNode::DeleteChildren() */

void __thiscall Aws::External::tinyxml2::XMLNode::DeleteChildren(XMLNode *this)

{
  while (*(int *)(this + 0x1c) != 0) {
    DeleteChild(this,*(XMLNode **)(this + 0x1c));
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x1c) = *(undefined4 *)(this + 0x20);
  return;
}
