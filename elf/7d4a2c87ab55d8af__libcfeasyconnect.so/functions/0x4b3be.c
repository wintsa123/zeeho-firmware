// 功能：QMapNode：销毁 SubTree。
// 名称：destroySubTree
// 地址：0x4b3be
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* QMapNode<int, UIItem>::destroySubTree() */

void __thiscall QMapNode<int,UIItem>::destroySubTree(QMapNode<int,UIItem> *this)

{
  int iVar1;
  QString *this_00;
  Data *pDVar2;

  do {
    iVar1 = QtPrivate::RefCount::deref(*(RefCount **)(this + 0x28));
    if (iVar1 == 0) {
      pDVar2 = *(Data **)(this + 0x28);
      iVar1 = *(int *)(pDVar2 + 8);
      this_00 = (QString *)(pDVar2 + *(int *)(pDVar2 + 0xc) * 4 + 0x10);
      while ((QString *)(pDVar2 + iVar1 * 4 + 0x10) != this_00) {
        this_00 = this_00 + -4;
        QString::~QString(this_00);
      }
      QListData::dispose(pDVar2);
    }
    if (*(QMapNode<int,UIItem> **)(this + 4) != (QMapNode<int,UIItem> *)0x0) {
      destroySubTree(*(QMapNode<int,UIItem> **)(this + 4));
    }
    this = *(QMapNode<int,UIItem> **)(this + 8);
  } while (this != (QMapNode<int,UIItem> *)0x0);
  return;
}
