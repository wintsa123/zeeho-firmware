// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41e9d210
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, SpHomeIcon*>::destroySubTree() */

void __thiscall QMapNode<QString,SpHomeIcon*>::destroySubTree(QMapNode<QString,SpHomeIcon*> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    if (*(QMapNode<QString,SpHomeIcon*> **)(this + 4) != (QMapNode<QString,SpHomeIcon*> *)0x0) {
      destroySubTree(*(QMapNode<QString,SpHomeIcon*> **)(this + 4));
    }
    this = *(QMapNode<QString,SpHomeIcon*> **)(this + 8);
  } while (this != (QMapNode<QString,SpHomeIcon*> *)0x0);
  return;
}
