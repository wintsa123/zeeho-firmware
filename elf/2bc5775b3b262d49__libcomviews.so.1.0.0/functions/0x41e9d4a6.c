// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41e9d4a6
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, GridWidget::IconState>::destroySubTree() */

void __thiscall
QMapNode<QString,GridWidget::IconState>::destroySubTree
          (QMapNode<QString,GridWidget::IconState> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    if (*(QMapNode<QString,GridWidget::IconState> **)(this + 4) !=
        (QMapNode<QString,GridWidget::IconState> *)0x0) {
      destroySubTree(*(QMapNode<QString,GridWidget::IconState> **)(this + 4));
    }
    this = *(QMapNode<QString,GridWidget::IconState> **)(this + 8);
  } while (this != (QMapNode<QString,GridWidget::IconState> *)0x0);
  return;
}
