// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x41ea37b4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QMapNode<QString, QImage>::destroySubTree() */

void __thiscall QMapNode<QString,QImage>::destroySubTree(QMapNode<QString,QImage> *this)

{
  do {
    QString::~QString((QString *)(this + 0xc));
    QImage::~QImage((QImage *)(this + 0x10));
    if (*(QMapNode<QString,QImage> **)(this + 4) != (QMapNode<QString,QImage> *)0x0) {
      destroySubTree(*(QMapNode<QString,QImage> **)(this + 4));
    }
    this = *(QMapNode<QString,QImage> **)(this + 8);
  } while (this != (QMapNode<QString,QImage> *)0x0);
  return;
}
