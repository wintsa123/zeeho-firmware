// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x7829e
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<SetupEqView::SetupBalanceMode, QList<int> >::destroySubTree() */

void __thiscall
QMapNode<SetupEqView::SetupBalanceMode,QList<int>>::destroySubTree
          (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *this)

{
  do {
    QList<int>::~QList((QList<int> *)(this + 0x10));
    if (*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 4) !=
        (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *)0x0) {
      destroySubTree(*(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 4));
    }
    this = *(QMapNode<SetupEqView::SetupBalanceMode,QList<int>> **)(this + 8);
  } while (this != (QMapNode<SetupEqView::SetupBalanceMode,QList<int>> *)0x0);
  return;
}
