// 功能：通过过程链接表转发对 QMapNode::destroySubTree 的调用。
// 名称：destroySubTree
// 地址：0x63cdc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapNode<SetupEqView::SetupSubMode,QList<int>>::destroySubTree
          (QMapNode<SetupEqView::SetupSubMode,QList<int>> *this)

{
  destroySubTree(this);
  return;
}
