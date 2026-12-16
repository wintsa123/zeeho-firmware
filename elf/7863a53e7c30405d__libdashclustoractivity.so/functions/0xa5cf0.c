// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0xa5cf0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<QString,QSharedPointer<OperatorWidget>>::destroySubTree
          (QMapNode<QString,QSharedPointer<OperatorWidget>> *this)

{
  destroySubTree(this);
  return;
}
